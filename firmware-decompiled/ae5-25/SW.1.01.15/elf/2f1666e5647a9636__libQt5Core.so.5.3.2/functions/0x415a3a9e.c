// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415a3a9e
// 地址：0x415a3a9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_415a3a9e(QVariant *param_1,QVariant *param_2)

{
  if (param_2 == (QVariant *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    QVariant::QVariant(param_1,param_2);
  }
  return param_1;
}
