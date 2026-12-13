// 功能：功能未能确认；可见对 app_get_database 的调用。
// 名称：app_get_paired_device_supported_profile
// 地址：0x408c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 app_get_paired_device_supported_profile(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = app_get_database();
  iVar2 = app_get_database();
  if ((param_1 - 1U < 3) && (uVar3 = (uint)*(byte *)(iVar1 + param_1 + 0xd8), uVar3 != 0)) {
    return *(undefined2 *)(iVar2 + uVar3 * 0x40 + 0xb4);
  }
  return 0;
}
