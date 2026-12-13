// 功能：通过过程链接表转发对 ECSDKFrameWork::ECSDKFrameContext::getValue 的调用。
// 名称：getValue<unsigned_int>
// 地址：0x3d70c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

bool __thiscall
ECSDKFrameWork::ECSDKFrameContext::getValue<unsigned_int>
          (ECSDKFrameContext *this,Value *param_1,string *param_2,uint *param_3)

{
  bool bVar1;

  bVar1 = getValue<unsigned_int>(this,param_1,param_2,param_3);
  return bVar1;
}
