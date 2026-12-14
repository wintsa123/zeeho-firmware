// 功能：分配并清零指定元素数的桶/指针数组（每项 4 字节）。
// 名称：FUN_00051884
// 地址：0x51884
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void FUN_00051884(uint param_1)

{
  void *__s;

  if (0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  __s = operator_new(param_1 << 2);
  memset(__s,0,param_1 << 2);
  return;
}
