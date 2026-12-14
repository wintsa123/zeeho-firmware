// 功能：销毁 QMap<QString,AdapterPressure> 的数据：若非空则递归销毁子树并 freeTree，最后 QMapDataBase::freeData 释放 map 数据头。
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
