// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cb5a8、QMimeType::QMimeType、FUN_415cbf58，返回处理结果。
// 名称：FUN_415cee82
// 地址：0x415cee82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeType * FUN_415cee82(QMimeType *param_1,QString *param_2)

{
  QMimeTypePrivate aQStack_2c [4];
  QString aQStack_28 [24];

  FUN_415cb5a8(aQStack_2c);
  QString::operator=(aQStack_28,param_2);
  QMimeType::QMimeType(param_1,aQStack_2c);
  FUN_415cbf58(aQStack_2c);
  return param_1;
}
