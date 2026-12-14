// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 destroySubTree、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，返回处理结果。
// 名称：destroy
// 地址：0x1c448
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QFunnyPlayerSession::MessageId, QVariant>::destroy() */

void __thiscall
QMapData<QFunnyPlayerSession::MessageId,QVariant>::destroy
          (QMapData<QFunnyPlayerSession::MessageId,QVariant> *this)

{
  if (*(QMapNode<QFunnyPlayerSession::MessageId,QVariant> **)(this + 0xc) !=
      (QMapNode<QFunnyPlayerSession::MessageId,QVariant> *)0x0) {
    QMapNode<QFunnyPlayerSession::MessageId,QVariant>::destroySubTree
              (*(QMapNode<QFunnyPlayerSession::MessageId,QVariant> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
