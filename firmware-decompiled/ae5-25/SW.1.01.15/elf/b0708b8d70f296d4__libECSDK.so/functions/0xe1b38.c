// 功能：通过过程链接表转发对 lh_doall 的调用。
// 名称：lh_doall
// 地址：0xe1b38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void lh_doall(_LHASH *lh,LHASH_DOALL_FN_TYPE func)

{
  lh_doall(lh,func);
  return;
}
