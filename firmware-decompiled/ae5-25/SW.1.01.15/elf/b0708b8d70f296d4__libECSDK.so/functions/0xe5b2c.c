// 功能：通过过程链接表转发对 MD5::decode 的调用。
// 名称：decode
// 地址：0xe5b2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall MD5::decode(MD5 *this,uchar *param_1,uint *param_2,uint param_3)

{
  decode(this,param_1,param_2,param_3);
  return;
}
