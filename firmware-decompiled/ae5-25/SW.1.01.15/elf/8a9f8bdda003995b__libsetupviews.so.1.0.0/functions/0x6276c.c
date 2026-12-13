// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0x6276c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<SetupEqView::SetupEqMode,QList<int>>::copy
          (QMapNode<SetupEqView::SetupEqMode,QList<int>> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
