// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x421e5c52
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QSharedPointer<_DependModuleInfo> >::destroy() */

void __thiscall
QMapData<QString,QSharedPointer<_DependModuleInfo>>::destroy
          (QMapData<QString,QSharedPointer<_DependModuleInfo>> *this)

{
  if (*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 0xc) !=
      (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *)0x0) {
    QMapNode<QString,QSharedPointer<_DependModuleInfo>>::destroySubTree
              (*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
