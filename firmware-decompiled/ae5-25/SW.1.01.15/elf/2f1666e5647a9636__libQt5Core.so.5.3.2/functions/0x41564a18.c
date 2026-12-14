// 功能：实现 fileName：处理相关业务逻辑；调用 QUrl::fileName、path、QString::lastIndexOf、FUN_414d5462、QString::mid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fileName
// 地址：0x41564a18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::fileName(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::fileName(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  puVar2 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  path((QString *)&local_14);
  iVar1 = QString::lastIndexOf((QString *)&local_14,0x2f,0xffffffff,1,puVar2);
  if (iVar1 == -1) {
    *param_1 = local_14;
    FUN_414d5462();
  }
  else {
    QString::mid((int)param_1,(int)&local_14);
  }
  FUN_414d7bdc((QString *)&local_14);
  return param_1;
}
