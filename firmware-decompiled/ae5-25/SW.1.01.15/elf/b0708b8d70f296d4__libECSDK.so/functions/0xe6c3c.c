// 功能：通过过程链接表转发对 lh_doall_arg 的调用。
// 名称：lh_doall_arg
// 地址：0xe6c3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void lh_doall_arg(_LHASH *lh,LHASH_DOALL_ARG_FN_TYPE func,void *arg)

{
  lh_doall_arg(lh,func,arg);
  return;
}
