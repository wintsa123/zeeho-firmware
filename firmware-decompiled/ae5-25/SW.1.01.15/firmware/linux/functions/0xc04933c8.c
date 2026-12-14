// 功能：校验并复制用户 iovec 数组：检查项数上限 1024 与总长度溢出，超过栈缓冲则 __kmalloc，copy_from_user 导入并校验各段地址，返回有效项数或错误
// 名称：rw_copy_check_uvector
// 地址：0xc04933c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int rw_copy_check_uvector
              (int param_1,uint param_2,uint param_3,uint param_4,uint *param_5,int *param_6)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_28 [4];
  int *piStack_24;

  piStack_24 = param_6;
  if (param_3 == 0) {
    *param_6 = (int)param_5;
    return 0;
  }
  if (0x400 < param_3) {
LAB_c04934a4:
    *piStack_24 = (int)param_5;
    return -0x16;
  }
  uVar7 = param_3 * 8;
  if ((param_4 < param_3) && (param_5 = (uint *)__kmalloc(uVar7,0x24000c0), param_5 == (uint *)0x0))
  {
    iVar1 = -0xc;
  }
  else {
    uVar6 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
    uVar4 = param_2 + uVar7;
    uVar5 = uVar4;
    if (!CARRY4(param_2,uVar7)) {
      uVar5 = (uVar4 - uVar6) - 1;
    }
    if (!CARRY4(param_2,uVar7) && uVar4 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar4 = arm_copy_from_user(param_5,param_2,uVar7);
      if (uVar4 == 0) {
        iVar1 = 0;
        puVar2 = param_5;
        do {
          uVar5 = puVar2[1];
          uVar7 = 0x7ffff000 - iVar1;
          iVar1 = iVar1 + uVar5;
          if ((int)uVar5 < 0) goto LAB_c04934a4;
          if (-1 < param_1) {
            uVar4 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
            if (!CARRY4(*puVar2,uVar5) && *puVar2 + uVar5 <= uVar4) {
              uVar4 = 0;
            }
            if (uVar4 != 0) {
              iVar1 = -0xe;
              break;
            }
          }
          puVar3 = puVar2 + 2;
          if ((int)uVar7 < (int)uVar5) {
            puVar2[1] = uVar7;
            iVar1 = 0x7ffff000;
          }
          puVar2 = puVar3;
        } while (param_5 + param_3 * 2 != puVar3);
        goto LAB_c0493474;
      }
      uVar5 = uVar7 - uVar4;
      puVar2 = (uint *)((int)param_5 + uVar5);
      uVar7 = uVar4;
    }
    else {
      puVar2 = param_5;
    }
    __memzero(puVar2,uVar7,uVar5);
    iVar1 = -0xe;
  }
LAB_c0493474:
  *piStack_24 = (int)param_5;
  return iVar1;
}
