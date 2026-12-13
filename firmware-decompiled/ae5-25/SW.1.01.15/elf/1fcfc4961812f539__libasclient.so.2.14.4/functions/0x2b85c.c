// 功能：将调用转交给 RemoteCall::callFuncId。
// 名称：demute
// 地址：0x2b85c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::demute(unsigned int, bool) */

void __thiscall ClientVolumeSetting::demute(ClientVolumeSetting *this,uint param_1,bool param_2)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xb,param_1,(uint)param_2,true);
  return;
}
