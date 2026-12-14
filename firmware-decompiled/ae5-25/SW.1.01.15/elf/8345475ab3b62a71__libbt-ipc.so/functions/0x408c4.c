// 功能：获取指定配对设备支持的 profile 掩码：查槽位映射后返回记录 +0xb4 的 16 位掩码。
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
