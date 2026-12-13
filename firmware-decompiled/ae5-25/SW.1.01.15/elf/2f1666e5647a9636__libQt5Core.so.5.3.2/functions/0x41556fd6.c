// 功能：构造 QFileInfo 对象。
// 名称：QFileInfo
// 地址：0x41556fd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::QFileInfo() */

QFileInfo * __thiscall QFileInfo::QFileInfo(QFileInfo *this)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  puVar1 = operator_new(0x88);
  *puVar1 = 0;
  FUN_41573550(puVar1 + 1);
  puVar1[0x10] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar2 = puVar1 + 0x11;
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = QArrayData::shared_null;
    puVar2 = puVar3;
  } while (puVar3 != puVar1 + 0x1a);
  puVar1[0x1c] = 0xc0000000;
  puVar1[0x1d] = 0;
  *(undefined8 *)(puVar1 + 0x1e) = 0;
  puVar1[0x1a] = QArrayData::shared_null;
  puVar1[0x1b] = QArrayData::shared_null;
  puVar1[0x20] = QArrayData::shared_null;
  FUN_41557b98(this,puVar1);
  return this;
}
