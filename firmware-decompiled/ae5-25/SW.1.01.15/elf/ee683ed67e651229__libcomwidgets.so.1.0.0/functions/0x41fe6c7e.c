// 功能：SpHomeIcon：设置 ItemIndex。
// 名称：setItemIndex
// 地址：0x41fe6c7e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setItemIndex(int const&) */

void __thiscall SpHomeIcon::setItemIndex(SpHomeIcon *this,int *param_1)

{
  *(int *)(this + 0x1c) = *param_1;
  return;
}
