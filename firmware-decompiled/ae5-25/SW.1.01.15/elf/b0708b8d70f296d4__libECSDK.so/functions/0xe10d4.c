// 功能：通过过程链接表转发对 debugf_ 的调用。
// 名称：debugf_
// 地址：0xe10d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void debugf_(void)

{
  debugf_();
  return;
}
