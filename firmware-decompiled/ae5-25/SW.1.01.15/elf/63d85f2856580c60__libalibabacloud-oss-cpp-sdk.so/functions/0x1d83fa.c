// 功能：功能未能确认；可见对 base 的调用。
// 名称：__miter_base<void**>
// 地址：0x1d83fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<void**>(std::move_iterator<void**>)
    */

void ** std::__miter_base<void**>(undefined4 param_1)

{
  void **ppvVar1;
  undefined4 local_c;

  local_c = param_1;
  ppvVar1 = (void **)move_iterator<void**>::base((move_iterator<void**> *)&local_c);
  ppvVar1 = __miter_base<void**>(ppvVar1);
  return ppvVar1;
}
