// 功能：功能未能确认；可见对 isNull、QByteArray 的调用。
// 名称：fromPercentEncoding
// 地址：0x414e4310
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::fromPercentEncoding(QByteArray const&, char) */

QByteArray * __thiscall
QByteArray::fromPercentEncoding(QByteArray *this,QByteArray *param_1,char param_2)

{
  int iVar1;
  QByteArray *pQVar2;
  QByteArray *local_1c;
  int iStack_18;

  local_1c = param_1;
  iStack_18 = (int)param_2;
  iVar1 = isNull(param_1);
  if (iVar1 == 0) {
    pQVar2 = *(QByteArray **)param_1;
    if (*(int *)(pQVar2 + 4) == 0) {
      QByteArray(this,(char *)(pQVar2 + *(int *)(pQVar2 + 0xc)),0);
    }
    else {
      local_1c = pQVar2;
      FUN_414d5462();
      FUN_414e4266(&local_1c,(int)param_2);
      *(QByteArray **)this = local_1c;
      local_1c = (QByteArray *)QArrayData::shared_null;
      FUN_414d7bbc(&local_1c);
    }
  }
  else {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  return this;
}
