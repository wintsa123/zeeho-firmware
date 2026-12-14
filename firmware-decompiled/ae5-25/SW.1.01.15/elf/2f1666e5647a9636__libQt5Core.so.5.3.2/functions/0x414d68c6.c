// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6878、QVariant::QVariant，返回处理结果。
// 名称：FUN_414d68c6
// 地址：0x414d68c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_414d68c6(QVariant *param_1,undefined4 param_2,undefined4 param_3)

{
  QVariant *pQStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  pQStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_414d6878((QPoint *)&pQStack_18);
  QVariant::QVariant(param_1,(QPoint *)&pQStack_18);
  return param_1;
}
