// 功能：DisplayControl：设置 FrontRatio。
// 名称：setFrontRatio
// 地址：0x3c60c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setFrontRatio(DisplayControl::DisAspectRatio) */

void __thiscall DisplayControl::setFrontRatio(DisplayControl *this,undefined4 param_2)

{
  (*(code *)&LAB_0002f25c)(*(undefined4 *)(this + 8),1,param_2);
  return;
}
