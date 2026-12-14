// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c2318、QVariant::QVariant，根据条件分支处理，返回处理结果。
// 名称：FUN_418c260e
// 地址：0x418c260e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_418c260e(QVariant *param_1,QVariant *param_2,uint param_3,QVariant *param_4)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_418c2318(param_2,param_3,param_3,param_4,param_4);
  cVar2 = '\x01';
  if (iVar1 < 0) {
    iVar1 = FUN_418c2318(param_3,param_4);
    param_2 = (QVariant *)(param_3 & iVar1 >> 0x20);
    if (cVar2 == '\0') {
      param_2 = param_4;
    }
  }
  QVariant::QVariant(param_1,param_2);
  return param_1;
}
