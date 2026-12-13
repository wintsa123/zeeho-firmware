// 功能：功能未能确认；可见对 gst_message_get_structure、gst_structure_has_name 的调用。
// 名称：FUN_0000abec
// 地址：0xabec
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000abec(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 0x24) == 0x8000) &&
     (iVar1 = gst_message_get_structure(param_1), iVar1 != 0)) {
    uVar2 = gst_message_get_structure(param_1);
    uVar2 = gst_structure_has_name(uVar2,"missing-plugin");
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
