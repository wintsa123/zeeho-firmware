// 功能：读取并返回 param_1 偏移 0x34 处的字段。
// 名称：_IO_iter_next
// 地址：0x41dc26e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_iter_next(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}
