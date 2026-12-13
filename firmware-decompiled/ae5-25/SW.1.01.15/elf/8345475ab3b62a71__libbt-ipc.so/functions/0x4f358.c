// 功能：返回表达式 DAT_001393d8 == 4 && DAT_001393f4 == 1 的值。
// 名称：pbapc_is_phonebook_downloading
// 地址：0x4f358
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool pbapc_is_phonebook_downloading(void)

{
  return DAT_001393d8 == 4 && DAT_001393f4 == 1;
}
