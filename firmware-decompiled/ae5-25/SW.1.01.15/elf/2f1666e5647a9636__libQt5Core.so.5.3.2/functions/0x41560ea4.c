// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::cleanPath、QString::startsWith、QString::remove，操作全局量 DAT_4167ea6c，根据条件分支处理，返回处理结果。
// 名称：FUN_41560ea4
// 地址：0x41560ea4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41560ea4(QString *param_1)

{
  int iVar1;

  QDir::cleanPath(param_1);
  iVar1 = QString::startsWith(param_1,2,&DAT_4167ea6c,1);
  if (iVar1 != 0) {
    QString::remove(param_1,0,1);
  }
  return param_1;
}
