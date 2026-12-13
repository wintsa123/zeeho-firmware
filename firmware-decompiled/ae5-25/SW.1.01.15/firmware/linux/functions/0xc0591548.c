// 功能：功能未能确认；可见对 arm_copy_from_user、loop_set_status 的调用。
// 名称：loop_set_status64
// 地址：0xc0591548
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_set_status64(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_f0 [232];

  puVar4 = auStack_f0;
  uVar3 = *(uint *)(((uint)auStack_f0 & 0xffffe000) + 8);
  if (param_2 < 0xffffff18 && param_2 + 0xe8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_f0,param_2,0xe8);
    puVar4 = auStack_f0 + (0xe8 - iVar1);
    if (iVar1 == 0) {
      uVar2 = loop_set_status(param_1,auStack_f0);
      return uVar2;
    }
  }
  else {
    iVar1 = 0xe8;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
