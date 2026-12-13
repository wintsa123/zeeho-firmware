// 功能：功能未能确认；可见对 aws_mutex_clean_up、aws_default_allocator 的调用。
// 名称：FUN_00472c40
// 地址：0x472c40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00472c40(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    aws_mutex_clean_up(param_1);
    uVar1 = aws_default_allocator();
    aws_mem_release(uVar1,param_1);
    uVar1 = 0;
  }
  return uVar1;
}
