// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xac8、0x160、0xacc。
// 名称：FUN_0004a6b4
// 地址：0x4a6b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004a6b4(int param_1)

{
  *(undefined4 *)(param_1 + 0xac8) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0xacc) = *(undefined4 *)(param_1 + 0x128);
  *(byte *)(param_1 + 0xb9a) =
       *(byte *)(param_1 + 0xb9a) & 0xef | (*(char *)(param_1 + 0xb96) == '\x04') << 4;
  return;
}
