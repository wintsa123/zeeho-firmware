// 功能：BaseControlPrivate：检查 UIShow。
// 名称：checkUIShow
// 地址：0x41e973c0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControlPrivate::checkUIShow() */

bool __thiscall BaseControlPrivate::checkUIShow(BaseControlPrivate *this)

{
  int iVar1;

  iVar1 = QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 0x14));
  return iVar1 != 0;
}
