// 功能：通过过程链接表转发对 MD5::update 的调用。
// 名称：update
// 地址：0xe4650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall MD5::update(MD5 *this,uchar *param_1,uint param_2)

{
  update(this,param_1,param_2);
  return;
}
