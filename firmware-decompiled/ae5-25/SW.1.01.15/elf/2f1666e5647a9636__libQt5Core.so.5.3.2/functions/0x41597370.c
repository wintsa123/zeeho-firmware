// 功能：功能未能确认；可见对 QByteArray::QByteArray、QJsonDocument::fromBinaryData 的调用。
// 名称：FUN_41597370
// 地址：0x41597370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonDocument * FUN_41597370(QJsonDocument *param_1,int param_2,undefined4 param_3)

{
  undefined4 extraout_r3;
  QJsonDocument *pQVar1;
  int iStack_14;
  undefined4 uStack_10;

  pQVar1 = param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  QByteArray::QByteArray
            ((QByteArray *)&iStack_14,(char *)(param_2 + 0xc),*(int *)(param_2 + 0x14) + 8);
  QJsonDocument::fromBinaryData(param_1,(QByteArray *)&iStack_14,0,extraout_r3,pQVar1);
  FUN_414d7bbc((QByteArray *)&iStack_14);
  return param_1;
}
