// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：nand_read_byte16
// 地址：0xc05ad214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 nand_read_byte16(int param_1)

{
  DataSynchronizationBarrier(0xf);
  return (char)**(undefined2 **)(param_1 + 0x238);
}
