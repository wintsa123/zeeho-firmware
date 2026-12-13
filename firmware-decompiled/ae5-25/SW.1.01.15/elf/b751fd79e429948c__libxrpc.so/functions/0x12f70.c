// 功能：通过过程链接表转发对 ASyncTransformor::ASyncTransformor 的调用。
// 名称：ASyncTransformor
// 地址：0x12f70
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall
ASyncTransformor::ASyncTransformor
          (ASyncTransformor *this,TransCaller *param_1,int param_2,int param_3)

{
  ASyncTransformor(this,param_1,param_2,param_3);
  return;
}
