// 功能：InfoModuleImpl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x4209be84
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::metaObject() const */

undefined ** __thiscall InfoModuleImpl::metaObject(InfoModuleImpl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
