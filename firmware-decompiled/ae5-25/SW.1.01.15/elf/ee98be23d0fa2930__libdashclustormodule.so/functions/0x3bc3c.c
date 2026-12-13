// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x3bc3c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMapData<QString, AdapterPressure>::destroy() */

void __thiscall QMapData<QString,AdapterPressure>::destroy(QMapData<QString,AdapterPressure> *this)

{
  if (*(QMapNode<QString,AdapterPressure> **)(this + 0xc) !=
      (QMapNode<QString,AdapterPressure> *)0x0) {
    QMapNode<QString,AdapterPressure>::destroySubTree
              (*(QMapNode<QString,AdapterPressure> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
