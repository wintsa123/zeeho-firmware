// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x18182
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QVariant>::createNode(QString const&, QVariant const&, QMapNode<QString,
   QVariant>*, bool) */

int QMapData<QString,QVariant>::createNode
              (QString *param_1,QVariant *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;
  RefCount *this;

  iVar1 = QMapDataBase::createNode((int)param_1,0x20,(QMapNodeBase *)0x8,param_4);
  this = *(RefCount **)param_2;
  *(RefCount **)(iVar1 + 0xc) = this;
  QtPrivate::RefCount::ref(this);
  QVariant::QVariant((QVariant *)(iVar1 + 0x10),(QVariant *)param_3);
  return iVar1;
}
