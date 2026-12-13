// 功能：SystemStartup：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x161c8
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::metaObject() const */

undefined ** __thiscall SystemStartup::metaObject(SystemStartup *this)

{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = QScopedPointer<QObjectData,QScopedPointerDeleter<QObjectData>>::operator->
                    ((QScopedPointer<QObjectData,QScopedPointerDeleter<QObjectData>> *)(this + 4));
  if (*(int *)(iVar1 + 0x18) == 0) {
    ppuVar2 = &staticMetaObject;
  }
  else {
    QScopedPointer<QObjectData,QScopedPointerDeleter<QObjectData>>::operator->
              ((QScopedPointer<QObjectData,QScopedPointerDeleter<QObjectData>> *)(this + 4));
    ppuVar2 = (undefined **)QObjectData::dynamicMetaObject();
  }
  return ppuVar2;
}
