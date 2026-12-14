// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QString::append，返回处理结果。
// 名称：FUN_414f5626
// 地址：0x414f5626
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414f5626(QString *param_1,undefined4 *param_2)

{
  *(undefined4 *)param_1 = *(undefined4 *)*param_2;
  FUN_414d5462();
  QString::append(param_1,(QString *)param_2[1]);
  return param_1;
}
