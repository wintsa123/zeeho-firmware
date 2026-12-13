// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x42098a36
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMapData<QString, QStringList>::createNode(QString const&, QStringList const&, QMapNode<QString,
   QStringList>*, bool) */

int QMapData<QString,QStringList>::createNode
              (QString *param_1,QStringList *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;
  RefCount *this;

  iVar1 = QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,param_4);
  this = *(RefCount **)param_2;
  *(RefCount **)(iVar1 + 0xc) = this;
  QtPrivate::RefCount::ref(this);
  QList<QString>::QList((QList *)(iVar1 + 0x10));
  return iVar1;
}
