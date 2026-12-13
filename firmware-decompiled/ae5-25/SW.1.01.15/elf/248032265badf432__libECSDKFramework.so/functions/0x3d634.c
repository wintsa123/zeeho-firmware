// 功能：通过过程链接表转发对 AEvent::setVariant 的调用。
// 名称：setVariant
// 地址：0x3d634
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall AEvent::setVariant(AEvent *this,string *param_1,ECVariant *param_2)

{
  setVariant(this,param_1,param_2);
  return;
}
