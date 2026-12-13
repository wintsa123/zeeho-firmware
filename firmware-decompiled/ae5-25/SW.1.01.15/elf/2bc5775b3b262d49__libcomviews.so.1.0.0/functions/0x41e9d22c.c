// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x41e9d22c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, SpHomeIcon*>::destroy() */

void __thiscall QMapData<QString,SpHomeIcon*>::destroy(QMapData<QString,SpHomeIcon*> *this)

{
  if (*(QMapNode<QString,SpHomeIcon*> **)(this + 0xc) != (QMapNode<QString,SpHomeIcon*> *)0x0) {
    QMapNode<QString,SpHomeIcon*>::destroySubTree(*(QMapNode<QString,SpHomeIcon*> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
