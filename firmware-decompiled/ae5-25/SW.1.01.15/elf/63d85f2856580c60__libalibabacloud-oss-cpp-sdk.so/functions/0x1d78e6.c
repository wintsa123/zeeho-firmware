// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,void**,void**>
// 地址：0x1d78e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__copy_move_a2<false, void**, void**>(void**, void**, void**) */

void ** std::__copy_move_a2<false,void**,void**>(void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;
  void **ppvVar2;
  void **ppvVar3;
  void **local_1c;
  void **local_18;
  void **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppvVar1 = __niter_base<void**>(param_1);
  ppvVar2 = __niter_base<void**>(local_18);
  ppvVar3 = __niter_base<void**>(local_1c);
  ppvVar1 = __copy_move_a<false,void**,void**>(ppvVar1,ppvVar2,ppvVar3);
  ppvVar1 = __niter_wrap<void**>(&local_1c,ppvVar1);
  return ppvVar1;
}
