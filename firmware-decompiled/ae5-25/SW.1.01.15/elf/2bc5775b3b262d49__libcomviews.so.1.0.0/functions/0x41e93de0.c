// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0x41e93de0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,GridWidget::IconState>::copy
          (QMapNode<QString,GridWidget::IconState> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
