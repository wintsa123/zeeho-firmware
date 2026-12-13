// 功能：功能未能确认；可见对 generic_file_llseek_size 的调用。
// 名称：fixed_size_llseek
// 地址：0xc04922b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fixed_size_llseek(void)

{
  undefined4 uVar1;
  uint in_stack_00000000;

  if (in_stack_00000000 < 3) {
    uVar1 = generic_file_llseek_size();
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
