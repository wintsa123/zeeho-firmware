// 功能：QRect：设置 尺寸。
// 名称：setSize
// 地址：0x41fe8b40
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QRect::setSize(QSize const&) */

void __thiscall QRect::setSize(QRect *this,QSize *param_1)

{
  *(int *)(this + 8) = *(int *)this + *(int *)param_1 + -1;
  *(int *)(this + 0xc) = *(int *)(this + 4) + *(int *)(param_1 + 4) + -1;
  return;
}
