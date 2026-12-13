// 功能：功能未能确认；可见对 app_get_database 的调用。
// 名称：app_get_paired_device_cod
// 地址：0x40894
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_get_paired_device_cod(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = app_get_database();
  iVar2 = app_get_database();
  if ((param_1 - 1U < 3) && (uVar3 = (uint)*(byte *)(iVar1 + param_1 + 0xd8), uVar3 != 0)) {
    return *(undefined4 *)(iVar2 + uVar3 * 0x40 + 0xb8);
  }
  return 0;
}
