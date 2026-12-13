// 功能：构造 QFileSystemModel 对象。
// 名称：QFileSystemModel
// 地址：0x4191e774
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::QFileSystemModel(QObject*) */

QFileSystemModel * __thiscall
QFileSystemModel::QFileSystemModel(QFileSystemModel *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  int *piVar1;
  int iVar2;
  undefined4 *local_2c [2];

  this_00 = operator_new(0xe8);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_419200c0_1_41a2cc80;
  *(undefined4 **)(this_00 + 0x40) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x4c) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x50) = 0xffffffff;
  *(undefined4 **)(this_00 + 0x44) = &QHashData::shared_null;
  *(undefined4 **)(this_00 + 0x48) = &QArrayData::shared_null;
  piVar1 = (int *)QAbstractItemModelPrivate::defaultRoleNames();
  iVar2 = *piVar1;
  *(int *)(this_00 + 0x54) = iVar2;
  FUN_4186dff2(iVar2 + 8);
  if (-1 < (int)((uint)*(byte *)(*(int *)(this_00 + 0x54) + 0x20) << 0x1f)) {
    FUN_41920154(this_00 + 0x54);
  }
  local_2c[0] = &QArrayData::shared_null;
  *(undefined **)this_00 = &DAT_41a27e80;
  QDir::QDir((QDir *)(this_00 + 0x58),(QString *)local_2c);
  FUN_4186e0ca((QString *)local_2c);
  FUN_41921b7a(this_00 + 0x5c,0);
  QTimer::QTimer((QTimer *)(this_00 + 0x88),(QObject *)0x0);
  this_00[0xa0] = (QObjectPrivate)0x1;
  *(undefined2 *)(this_00 + 0xac) = 1;
  *(undefined2 *)(this_00 + 0xb8) = 1;
  *(undefined4 *)(this_00 + 0xb0) = 0x6407;
  *(undefined4 **)(this_00 + 0xb4) = &QHashData::shared_null;
  *(undefined4 *)(this_00 + 0xa4) = 0;
  *(undefined4 *)(this_00 + 0xa8) = 0;
  local_2c[0] = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0xc4) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0xbc) = &QListData::shared_null;
  *(undefined4 **)(this_00 + 0xc0) = &QHashData::shared_null;
  FUN_4186dff2(&QArrayData::shared_null);
  *(undefined2 *)(this_00 + 200) = 0;
  *(undefined4 *)(this_00 + 0xd4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xd8) = 0;
  *(undefined4 **)(this_00 + 0xd0) = &QListData::shared_null;
  *(undefined4 **)(this_00 + 0xcc) = &QHashData::shared_null;
  *(undefined4 *)(this_00 + 0xdc) = 0;
  FUN_4186e0ca((QString *)local_2c);
  *(undefined4 *)(this_00 + 0xe0) = 0;
  *(undefined4 **)(this_00 + 0xe4) = &QListData::shared_null;
  this_00[0x9c] = (QObjectPrivate)((byte)this_00[0x9c] | 1);
  QAbstractItemModel::QAbstractItemModel
            ((QAbstractItemModel *)this,(QAbstractItemModelPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2cc9c;
  FUN_4191e5e6(*(undefined4 *)(this + 4));
  return this;
}
