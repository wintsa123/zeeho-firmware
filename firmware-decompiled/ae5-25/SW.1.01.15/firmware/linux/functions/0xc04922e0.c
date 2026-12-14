// 功能：不支持 SEEK_END 的 llseek 包装：whence<2 时调用 generic_file_llseek_size，其余返回 -EINVAL
// 名称：no_seek_end_llseek
// 地址：0xc04922e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 no_seek_end_llseek(void)

{
  undefined4 uVar1;
  uint in_stack_00000000;

  if (in_stack_00000000 < 2) {
    uVar1 = generic_file_llseek_size();
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
