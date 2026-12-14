// 功能：通过 PTRACE_WRITEDATA 向被追踪任务写入内存：从用户缓冲分块拷贝（最多 0x80 字节）后经 ptrace_access_vm 写入，处理部分拷贝与错误。
// 名称：ptrace_writedata
// 地址：0xc04240a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ptrace_writedata(undefined4 param_1,uint param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 auStack_b0 [2];
  undefined1 auStack_a8 [132];

  if ((int)param_4 < 1) {
    iVar4 = 0;
  }
  else {
    uVar7 = param_4;
    if (0x7f < param_4) {
      uVar7 = 0x80;
    }
    puVar5 = *(undefined1 **)(((uint)auStack_b0 & 0xffffe000) + 8);
    puVar2 = (undefined1 *)(param_2 + uVar7);
    puVar3 = (undefined4 *)puVar2;
    if (!CARRY4(param_2,uVar7)) {
      puVar3 = (undefined4 *)(puVar2 + (-1 - (int)puVar5));
    }
    if (!CARRY4(param_2,uVar7) && puVar2 <= puVar5) {
      puVar5 = (undefined1 *)0x0;
    }
    puVar2 = param_3;
    puVar6 = auStack_a8;
    if (puVar5 == (undefined1 *)0x0) {
      iVar4 = 0;
      puVar3 = auStack_b0;
      uVar8 = uVar7;
      do {
        uVar7 = arm_copy_from_user(auStack_a8,param_2,uVar8,puVar3);
        if (uVar7 != 0) {
          puVar3 = (undefined4 *)(uVar8 - uVar7);
          puVar6 = auStack_a8 + (int)puVar3;
          puVar2 = auStack_a8;
          break;
        }
        auStack_b0[0] = 0x11;
        iVar1 = ptrace_access_vm(param_1,param_3,auStack_a8,uVar8);
        param_4 = param_4 - iVar1;
        param_2 = param_2 + iVar1;
        param_3 = param_3 + iVar1;
        if (iVar1 == 0) {
          if (iVar4 == 0) {
            iVar4 = -5;
          }
          return iVar4;
        }
        iVar4 = iVar4 + iVar1;
        if ((int)param_4 < 1) {
          return iVar4;
        }
        puVar2 = *(undefined1 **)(((uint)auStack_b0 & 0xffffe000) + 8);
        uVar7 = param_4;
        if (0x7f < param_4) {
          uVar7 = 0x80;
        }
        puVar5 = (undefined1 *)(param_2 + uVar7);
        puVar3 = (undefined4 *)puVar5;
        if (!CARRY4(param_2,uVar7)) {
          puVar3 = (undefined4 *)(puVar5 + (-1 - (int)puVar2));
        }
        if (!CARRY4(param_2,uVar7) && puVar5 <= puVar2) {
          puVar2 = (undefined1 *)0x0;
        }
        puVar6 = auStack_a8;
        uVar8 = uVar7;
      } while (puVar2 == (undefined1 *)0x0);
    }
    __memzero(puVar6,uVar7,puVar2,puVar3);
    iVar4 = -0xe;
  }
  return iVar4;
}
