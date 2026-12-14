// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::QFile、QFile::open、FUN_414dabfa、QIODevice::errorString、QString::multiArg，使用字符串 "Cannot open %1: %2"，并访问全局量 PTR_LAB_415d0c96_1_41786438，根据条件分支处理。
// 名称：FUN_415cf14e
// 地址：0x415cf14e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cf14e(undefined1 *param_1,QString *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QString *pQStack_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  QFile aQStack_30 [8];
  QString *local_28;
  undefined1 *puStack_24;

  param_1[0xc] = 1;
  QFile::QFile(aQStack_30,param_2);
  iVar1 = QFile::open(aQStack_30,0x11);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_3 != (undefined4 *)0x0) {
      FUN_414dabfa(&pQStack_3c,"Cannot open %1: %2",0xffffffff);
      QIODevice::errorString();
      local_28 = param_2;
      puStack_24 = auStack_38;
      QString::multiArg((int)&local_34,&pQStack_3c);
      uVar3 = *param_3;
      *param_3 = local_34;
      local_34 = uVar3;
      FUN_414d7bdc(&local_34);
      FUN_414d7bdc(auStack_38);
      FUN_414d7bdc(&pQStack_3c);
    }
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      local_28 = (QString *)*param_3;
      if (local_28 != (QString *)QArrayData::shared_null) {
        *param_3 = QArrayData::shared_null;
        FUN_414d7bdc(&local_28);
      }
    }
    local_28 = (QString *)&PTR_LAB_415d0c96_1_41786438;
    puStack_24 = param_1;
    uVar2 = FUN_415cc704(&local_28,aQStack_30,param_2,param_3);
  }
  QFile::~QFile(aQStack_30);
  return uVar2;
}
