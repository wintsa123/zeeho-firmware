// 功能：构造 QFileDialogOptions 对象。
// 名称：QFileDialogOptions
// 地址：0x41aef56a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::QFileDialogOptions() */

QFileDialogOptions * __thiscall QFileDialogOptions::QFileDialogOptions(QFileDialogOptions *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x50);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[3] = 0;
  puVar1[0xb] = 0x6407;
  puVar1[6] = &QArrayData::shared_null;
  puVar1[7] = &QArrayData::shared_null;
  puVar1[8] = &QArrayData::shared_null;
  puVar1[9] = &QArrayData::shared_null;
  puVar1[10] = &QArrayData::shared_null;
  puVar1[0xc] = &QListData::shared_null;
  puVar1[0xd] = &QListData::shared_null;
  puVar1[0xe] = &QListData::shared_null;
  puVar1[0xf] = &QArrayData::shared_null;
  puVar1[0x10] = &QListData::shared_null;
  QUrl::QUrl((QUrl *)(puVar1 + 0x11));
  *(undefined4 **)this = puVar1;
  puVar1[0x12] = &QArrayData::shared_null;
  puVar1[0x13] = &QListData::shared_null;
  FUN_41aefe48(puVar1);
  return this;
}
