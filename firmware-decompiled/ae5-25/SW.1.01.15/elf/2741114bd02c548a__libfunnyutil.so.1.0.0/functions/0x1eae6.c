// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 destroySubTree、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，返回处理结果。
// 名称：destroy
// 地址：0x1eae6
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QVariant>::destroy() */

void __thiscall QMapData<QString,QVariant>::destroy(QMapData<QString,QVariant> *this)

{
  if (*(QMapNode<QString,QVariant> **)(this + 0xc) != (QMapNode<QString,QVariant> *)0x0) {
    QMapNode<QString,QVariant>::destroySubTree(*(QMapNode<QString,QVariant> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
