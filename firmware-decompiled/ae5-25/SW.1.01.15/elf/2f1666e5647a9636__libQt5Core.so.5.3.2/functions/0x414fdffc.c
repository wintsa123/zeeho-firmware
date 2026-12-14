// 功能：实现 countryToCode：处理相关业务逻辑；调用 QLocalePrivate::countryToCode、QString::QString、FUN_41501c3e、FUN_414d7bdc，操作全局量 DAT_415e2ca1、DAT_415e2c9f，根据条件分支处理，读写参数对象字段。
// 名称：countryToCode
// 地址：0x414fdffc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::countryToCode(QLocale::Country) */

int * QLocalePrivate::countryToCode(int *param_1,int param_2,QString *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *local_2c;
  QString *local_28;
  undefined4 local_24;

  if (param_2 == 0) {
    *param_1 = (int)QArrayData::shared_null;
  }
  else {
    iVar1 = param_2 * 3;
    if ((&DAT_415e2ca1)[iVar1] == '\0') {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    local_2c = (undefined1 *)param_2;
    local_28 = param_3;
    local_24 = param_4;
    QString::QString((QString *)&local_2c,uVar3,0,(&DAT_415e2ca1)[iVar1],param_1);
    local_24 = 0;
    local_28 = (QString *)&local_2c;
    FUN_41501c3e(&local_28,(&DAT_415e2c9f)[iVar1]);
    local_24 = 1;
    local_28 = (QString *)&local_2c;
    FUN_41501c3e(&local_28,(&DAT_415e2ca0)[iVar1]);
    if ((&DAT_415e2ca1)[iVar1] != '\0') {
      local_24 = 2;
      local_28 = (QString *)&local_2c;
      FUN_41501c3e(&local_28);
    }
    puVar2 = local_2c;
    local_2c = QArrayData::shared_null;
    *param_1 = (int)puVar2;
    FUN_414d7bdc((QString *)&local_2c);
  }
  return param_1;
}
