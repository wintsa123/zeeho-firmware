// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。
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
