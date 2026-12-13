// 功能：析构 QAbstractFileEngineHandler 对象。
// 名称：~QAbstractFileEngineHandler
// 地址：0x4154ea26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineHandler::~QAbstractFileEngineHandler() */

QAbstractFileEngineHandler * __thiscall
QAbstractFileEngineHandler::~QAbstractFileEngineHandler(QAbstractFileEngineHandler *this)

{
  char cVar1;
  int *piVar2;
  QAbstractFileEngineHandler *in_r1;
  QAbstractFileEngineHandler *local_20;
  QAbstractFileEngineHandler *local_1c;

  *(undefined **)this = &DAT_41786e58;
  local_20 = this;
  local_1c = in_r1;
  local_20 = (QAbstractFileEngineHandler *)FUN_4154e3f2();
  FUN_4154e348(&local_20);
  cVar1 = DAT_4178d600;
  if (DAT_4178d600 == '\0') {
    piVar2 = (int *)FUN_4154e366();
    local_1c = this;
    FUN_4154ebd8(piVar2,&local_1c);
    if (*(int *)(*piVar2 + 0xc) == *(int *)(*piVar2 + 8)) {
      DAT_4178d601 = cVar1;
    }
  }
  FUN_4154e332(&local_20);
  return this;
}
