// 功能：功能未能确认；可见对 __sys_recvmmsg、arm_copy_from_user 的调用。
// 名称：sys_recvmmsg
// 地址：0xc0617df0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_recvmmsg(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *apuStack_30 [2];
  undefined1 auStack_28 [8];

  if (param_5 == (undefined1 *)0x0) {
    apuStack_30[0] = param_5;
    iVar1 = __sys_recvmmsg();
    return iVar1;
  }
  puVar5 = *(undefined1 **)(((uint)apuStack_30 & 0xffffe000) + 8);
  puVar3 = param_5 + 8;
  puVar4 = puVar3;
  if (param_5 < (undefined1 *)0xfffffff8) {
    puVar4 = puVar3 + (-1 - (int)puVar5);
  }
  if (param_5 < (undefined1 *)0xfffffff8 && puVar3 <= puVar5) {
    puVar5 = (undefined1 *)0x0;
  }
  if (puVar5 == (undefined1 *)0x0) {
    iVar1 = arm_copy_from_user(auStack_28,param_5,8,puVar4);
    puVar4 = auStack_28 + (8 - iVar1);
    if (iVar1 == 0) {
      apuStack_30[0] = auStack_28;
      iVar1 = __sys_recvmmsg(param_1,param_2,param_3,param_4);
      if (iVar1 < 1) {
        return iVar1;
      }
      puVar4 = *(undefined1 **)(((uint)apuStack_30 & 0xffffe000) + 8);
      if (param_5 < (undefined1 *)0xfffffff8 && param_5 + 8 <= puVar4) {
        puVar4 = (undefined1 *)0x0;
      }
      if (puVar4 != (undefined1 *)0x0) {
        return -0xe;
      }
      iVar2 = arm_copy_to_user(param_5,auStack_28,8);
      if (iVar2 == 0) {
        return iVar1;
      }
      return -0xe;
    }
  }
  else {
    puVar4 = auStack_28;
    iVar1 = 8;
  }
  __memzero(puVar4,iVar1);
  return -0xe;
}
