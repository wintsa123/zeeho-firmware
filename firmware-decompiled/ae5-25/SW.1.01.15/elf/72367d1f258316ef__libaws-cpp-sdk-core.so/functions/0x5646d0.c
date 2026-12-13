// 功能：功能未能确认。
// 名称：aws_directory_entry_iterator_get_value
// 地址：0x5646d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_directory_entry_iterator_get_value(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14) + -0x40;
  }
  return iVar1;
}
