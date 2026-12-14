// 功能：实现 ianaIdToWindowsId：处理相关业务逻辑；调用 QTimeZonePrivate::ianaIdToWindowsId、FUN_415160fc、QByteArray::split、FUN_41515450、FUN_415155e0，使用字符串 "Afghanistan Standard Time"，并访问全局量 DAT_4164b6f4，根据条件分支处理。
// 名称：ianaIdToWindowsId
// 地址：0x41516d70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::ianaIdToWindowsId(QByteArray const&) */

QByteArray * QTimeZonePrivate::ianaIdToWindowsId(QByteArray *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  QByteArray *pQStack_30;
  undefined1 auStack_2c [8];

  iVar3 = 0;
  puVar2 = &DAT_4164b6f4;
  pQStack_30 = param_1;
  while( true ) {
    FUN_415160fc(&pQStack_30,puVar2[2]);
    QByteArray::split((char)auStack_2c);
    iVar1 = FUN_41515450(auStack_2c);
    FUN_415155e0(auStack_2c);
    FUN_414d7bbc(&pQStack_30);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 3;
    if (iVar3 == 0x14f) goto LAB_41516dfe;
  }
  iVar1 = 0;
  do {
    if ((&DAT_4164a8e8)[iVar1 * 6] == (&DAT_4164b6f4)[iVar3 * 3]) {
      QByteArray::QByteArray
                (param_1,"Afghanistan Standard Time" + (ushort)(&DAT_4164a8ea)[iVar1 * 6],-1);
      return param_1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 100);
LAB_41516dfe:
  *(undefined1 **)param_1 = QArrayData::shared_null;
  return param_1;
}
