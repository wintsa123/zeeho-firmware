// 功能：通过过程链接表转发对 XOSAL::RemoteCall::call 的调用。
// 名称：call
// 地址：0x130a8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall
XOSAL::RemoteCall::call
          (RemoteCall *this,uchar *param_1,uint param_2,uchar *param_3,uint param_4,bool param_5)

{
  call(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
