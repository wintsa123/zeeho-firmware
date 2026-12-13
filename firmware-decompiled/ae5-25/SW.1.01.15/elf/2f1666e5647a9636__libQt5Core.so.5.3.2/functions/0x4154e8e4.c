// 功能：构造 QAbstractFileEngineHandler 对象。
// 名称：QAbstractFileEngineHandler
// 地址：0x4154e8e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineHandler::QAbstractFileEngineHandler() */

QAbstractFileEngineHandler * __thiscall
QAbstractFileEngineHandler::QAbstractFileEngineHandler(QAbstractFileEngineHandler *this)

{
  QListData *this_00;
  undefined4 *puVar1;
  QAbstractFileEngineHandler *pQVar2;
  undefined4 local_14;

  *(undefined **)this = &DAT_41786e58;
  pQVar2 = this;
  local_14 = FUN_4154e3f2();
  FUN_4154e348(&local_14);
  DAT_4178d601 = 1;
  this_00 = (QListData *)FUN_4154e366();
  if (**(uint **)this_00 < 2) {
    puVar1 = (undefined4 *)QListData::prepend(this_00);
    *puVar1 = this;
  }
  else {
    puVar1 = (undefined4 *)FUN_4154eaf6(this_00,0,1,**(uint **)this_00,pQVar2);
    *puVar1 = this;
  }
  FUN_4154e332(&local_14);
  return this;
}
