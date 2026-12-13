// 功能：通过过程链接表转发对 MD5::transform 的调用。
// 名称：transform
// 地址：0xde1b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall MD5::transform(MD5 *this,uchar *param_1)

{
  transform(this,param_1);
  return;
}
