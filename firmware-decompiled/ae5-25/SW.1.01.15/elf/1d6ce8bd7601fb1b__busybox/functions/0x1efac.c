// 功能：功能未能确认；可见将 0x67452301 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_0001efac
// 地址：0x1efac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001efac(int param_1)

{
  *(undefined4 *)(param_1 + 0x50) = 0x67452301;
  *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
  *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
  *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0x192a9;
  return;
}
