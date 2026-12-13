// 功能：析构 QRegion 对象。
// 名称：~QRegion
// 地址：0x41b9d206
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::~QRegion() */

QRegion * __thiscall QRegion::~QRegion(QRegion *this)

{
  int iVar1;

  iVar1 = FUN_41ad7834(*(undefined4 *)this);
  if (iVar1 == 0) {
    cleanUp(*(QRegionData **)this);
  }
  return this;
}
