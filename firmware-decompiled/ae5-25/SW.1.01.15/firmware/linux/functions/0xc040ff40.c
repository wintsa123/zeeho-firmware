// 功能：ARM 私有系统调用分发：处理 0x0fxxxx 号段的分支经过零页、断点、cacheflush、get/set TLS，其他号段返回 -ENOSYS 或转 bad_syscall
// 名称：arm_syscall
// 地址：0xc040ff40
// 组件：Linux
// 反编译器：Ghidra 12.2

uint arm_syscall(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;

  if ((int)param_1 >> 0x10 == 0xf) {
    uVar4 = param_1 & 0xffff;
    switch(uVar4) {
    case 0:
      auStack_a0[0] = 0;
      uStack_94 = 0;
      iStack_8c = 0;
      uStack_90 = 0x30001;
      uStack_98 = 0xb;
      arm_notify_die("branch through zero",param_2,&uStack_98);
      break;
    case 1:
      if ((param_2[0x10] & 0x20) == 0) {
        iVar3 = 4;
      }
      else {
        iVar3 = 2;
      }
      uVar1 = *(undefined4 *)(((uint)auStack_a0 & 0xffffe000) + 0xc);
      param_2[0xf] = param_2[0xf] - iVar3;
      ptrace_break(uVar1,param_2);
      uVar4 = *param_2;
      break;
    case 2:
      uVar4 = *param_2;
      uVar6 = param_2[1];
      bVar7 = uVar4 == uVar6;
      if (uVar4 <= uVar6) {
        bVar7 = param_2[2] == 0;
      }
      if (bVar7) {
        uVar5 = uVar6 - uVar4;
        uVar2 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
        if (!CARRY4(uVar4,uVar5) && uVar4 + uVar5 <= uVar2) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          do {
            iVar3 = *(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc);
            if (0xfff < uVar5) {
              uVar5 = 0x1000;
            }
            uVar2 = uVar5 + uVar4;
            if ((**(int **)(iVar3 + 4) << 0x1f < 0) && (*(int *)(iVar3 + 0x360) << 0x17 < 0)) {
              return 0;
            }
            uVar4 = v7_coherent_user_range(uVar4,uVar2);
            if (uVar4 != 0) {
              return uVar4;
            }
            _cond_resched();
            uVar5 = uVar6 - uVar2;
            uVar4 = uVar2;
          } while (uVar2 < uVar6);
          return 0;
        }
        uVar4 = 0xfffffff2;
      }
      else {
        uVar4 = 0xffffffea;
      }
      break;
    case 3:
      if (-1 < DAT_c080080c << 0x1c) {
LAB_c041004c:
        auStack_a0[0] = 0;
        uStack_94 = 0;
        if ((param_2[0x10] & 0x20) == 0) {
          iStack_8c = -4;
        }
        else {
          iStack_8c = -2;
        }
        iStack_8c = iStack_8c + param_2[0xf];
        uStack_90 = 0x30004;
        uStack_98 = 4;
        arm_notify_die("Oops - bad syscall(2)",param_2,&uStack_98,param_1);
        return 0;
      }
      uVar4 = *param_2;
      param_2[0x10] = param_2[0x10] & 0xffffffef;
      break;
    case 4:
      if (-1 < DAT_c080080c << 0x1c) goto LAB_c041004c;
      uVar4 = *param_2;
      param_2[0x10] = param_2[0x10] | 0x10;
      break;
    case 5:
      uVar4 = *param_2;
      *(uint *)(((uint)auStack_a0 & 0xffffe000) + 0x5c) = uVar4;
      coprocessor_moveto(0xf,0,3,uVar4,in_cr13,in_cr0);
      return 0;
    default:
      if ((param_1 & 0xf800) != 0) goto LAB_c041004c;
      uVar4 = 0xffffffda;
    }
  }
  else {
    uVar4 = bad_syscall();
  }
  return uVar4;
}
