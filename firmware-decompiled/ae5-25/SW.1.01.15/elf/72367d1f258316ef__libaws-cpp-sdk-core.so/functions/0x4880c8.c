// 功能：功能未能确认；可见调用方 s2n_init。
// 名称：FUN_004880c8
// 地址：0x4880c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004880c8(void)

{
  uint local_10;
  uint local_c;

  for (local_c = 0; local_c < 0x3c; local_c = local_c + 1) {
    (&DAT_00692b38)[local_c] = 0x14;
  }
  for (local_10 = 0; local_10 < 0x14; local_10 = local_10 + 1) {
    if (*(ushort *)(&DAT_005d3344 + local_10 * 2) < 0x3c) {
      (&DAT_00692b38)[*(ushort *)(&DAT_005d3344 + local_10 * 2)] = (char)local_10;
    }
  }
  return 0;
}
