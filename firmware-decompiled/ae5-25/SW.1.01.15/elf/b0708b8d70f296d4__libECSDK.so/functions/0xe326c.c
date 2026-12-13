// 功能：通过过程链接表转发对 MD5::encode 的调用。
// 名称：encode
// 地址：0xe326c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall MD5::encode(MD5 *this,uint *param_1,uchar *param_2,uint param_3)

{
  encode(this,param_1,param_2,param_3);
  return;
}
