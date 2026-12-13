// 功能：通过过程链接表转发对 QMapData::createNode 的调用。
// 名称：createNode
// 地址：0x6243c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QMapData<SetupEqView::SetupSubMode,QList<int>>::createNode
               (SetupSubMode *param_1,QList *param_2,QMapNode *param_3,bool param_4)

{
  createNode(param_1,param_2,param_3,param_4);
  return;
}
