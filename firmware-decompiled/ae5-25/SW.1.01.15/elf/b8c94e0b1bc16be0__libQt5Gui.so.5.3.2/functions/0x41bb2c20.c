// 功能：构造 QGridLayoutEngine 对象。
// 名称：QGridLayoutEngine
// 地址：0x41bb2c20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::QGridLayoutEngine(QFlags<Qt::AlignmentFlag>) */

QGridLayoutEngine * __thiscall
QGridLayoutEngine::QGridLayoutEngine(QGridLayoutEngine *this,undefined4 param_2)

{
  *(undefined4 **)this = &QListData::shared_null;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 **)(this + 0x1c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x20) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x24) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x28) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 **)(this + 0x30) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x34) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x38) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x3c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 **)(this + 0x5c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x60) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x6c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x74) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined4 **)(this + 100) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x7c) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x80) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x84) = &QArrayData::shared_null;
  FUN_41bb5064();
  FUN_41bb5064(this + 0xa0);
  *(undefined4 **)(this + 0xc0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xc4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 200) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xcc) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xb4) = 0xbf800000;
  *(undefined4 *)(this + 0xb8) = 0xbf800000;
  *(undefined4 **)(this + 0xd0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = param_2;
  invalidate(this);
  return this;
}
