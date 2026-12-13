// 功能：通过过程链接表转发对 getName 的调用。
// 名称：getName
// 地址：0xe6f0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void getName(void)

{
  getName();
  return;
}
