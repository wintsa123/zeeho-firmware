// 功能：QMapData<QString,QMap<QString,QVariant>>::destroy：递归析构外层 QMap 节点树（其值本身是 QMap）并释放节点，再释放 QMapData 数据块。
// 名称：destroy
// 地址：0x4212b5ce
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QMap<QString, QVariant> >::destroy() */

void __thiscall
QMapData<QString,QMap<QString,QVariant>>::destroy(QMapData<QString,QMap<QString,QVariant>> *this)

{
  if (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 0xc) !=
      (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
    QMapNode<QString,QMap<QString,QVariant>>::destroySubTree
              (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
