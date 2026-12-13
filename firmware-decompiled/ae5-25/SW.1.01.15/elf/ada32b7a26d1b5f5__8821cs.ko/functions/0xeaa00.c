// 功能：功能未能确认。
// 名称：halrf_get_fw_version
// 地址：0xeaa00
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_get_fw_version(int param_1)

{
  *(uint *)(param_1 + 0x6f0) =
       (uint)*(byte *)(param_1 + 99) | (uint)*(byte *)(param_1 + 0x62) << 0x10;
  return;
}
