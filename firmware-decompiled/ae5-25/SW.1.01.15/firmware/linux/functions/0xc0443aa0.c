// 功能：功能未能确认；可见对 arm_copy_from_user、do_adjtimex 的调用。
// 名称：sys_adjtimex
// 地址：0xc0443aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_adjtimex(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_90 [128];

  puVar4 = auStack_90;
  uVar3 = *(uint *)(((uint)auStack_90 & 0xffffe000) + 8);
  if (param_1 < 0xffffff80 && param_1 + 0x80 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_90,param_1,0x80);
    puVar4 = auStack_90 + (0x80 - iVar1);
    if (iVar1 == 0) {
      uVar2 = do_adjtimex(auStack_90);
      uVar3 = *(uint *)(((uint)auStack_90 & 0xffffe000) + 8);
      if (param_1 < 0xffffff80 && param_1 + 0x80 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        return 0xfffffff2;
      }
      iVar1 = arm_copy_to_user(param_1,auStack_90,0x80);
      if (iVar1 == 0) {
        return uVar2;
      }
      return 0xfffffff2;
    }
  }
  else {
    iVar1 = 0x80;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
