// 功能：功能未能确认；可见对 __put_user_4 的调用。
// 名称：gckOS_WriteMemory
// 地址：0xc056d368
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_WriteMemory(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_8c [128];

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar3 = *(undefined4 **)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 8);
  puVar4 = puVar3;
  if (param_2 < (undefined4 *)0xfffffffc && param_2 + 1 <= puVar3) {
    puVar4 = (undefined4 *)0x0;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *param_2 = param_3;
    return 0;
  }
  iVar1 = __put_user_4(param_2,(int)puVar3 - 1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}
