// 功能：将调用转交给 sws_getConstVec。
// 名称：sws_getIdentityVec
// 地址：0x40534
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_getIdentityVec(void)

{
  sws_getConstVec(0,1);
  return;
}
