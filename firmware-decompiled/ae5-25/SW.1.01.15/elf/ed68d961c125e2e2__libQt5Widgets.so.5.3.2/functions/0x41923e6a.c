// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate、QAbstractItemModelPrivate::staticEmptyModel、QPersistentModelIndex::QPersistentModelIndex、QRegion::QRegion、QElapsedTimer::invalidate，操作全局量 PTR_FUN_41927204_1_41a2ce40，读写参数对…
// 名称：FUN_41923e6a
// 地址：0x41923e6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractScrollAreaPrivate * FUN_41923e6a(QAbstractScrollAreaPrivate *param_1)

{
  undefined4 uVar1;

  QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41927204_1_41a2ce40;
  uVar1 = QAbstractItemModelPrivate::staticEmptyModel();
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x18c) = uVar1;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  param_1[0x1ac] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 **)(param_1 + 0x198) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0x19c) = &QMapDataBase::shared_null;
  *(undefined4 *)(param_1 + 0x1b0) = 3;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 **)(param_1 + 0x1b8) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x1bc) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x1c0) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x1c8));
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x1cc));
  *(undefined4 *)(param_1 + 0x1e8) = 10;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x1f0));
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 500));
  *(undefined2 *)(param_1 + 0x1f8) = 0x100;
  param_1[0x20c] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  param_1[0x214] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x208) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0x10;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 **)(param_1 + 0x220) = &QArrayData::shared_null;
  *(undefined2 *)(param_1 + 0x248) = 0;
  param_1[0x238] = (QAbstractScrollAreaPrivate)0x1;
  *(undefined4 *)(param_1 + 0x254) = 1;
  param_1[0x24a] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 *)(param_1 + 0x24c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x250) = 0xffffffff;
  QRegion::QRegion((QRegion *)(param_1 + 600));
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 **)(param_1 + 0x27c) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x280) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0x10000;
  *(undefined4 *)(param_1 + 0x294) = 0;
  QElapsedTimer::invalidate();
  return param_1;
}
