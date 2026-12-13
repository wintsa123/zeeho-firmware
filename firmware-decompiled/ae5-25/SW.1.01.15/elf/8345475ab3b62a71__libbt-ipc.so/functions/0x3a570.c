// 功能：功能未能确认；可见对 str2hex、le_peripheral_set_uuid 的调用。
// 名称：FUN_0003a570
// 地址：0x3a570
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a570(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = str2hex(auStack_88,param_1,param_2);
  if (iVar1 == 0) {
    return 0x52;
  }
  le_peripheral_set_uuid(auStack_88,iVar1);
  return 0x50;
}
