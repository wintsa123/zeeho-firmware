// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_415c812a
// 地址：0x415c812a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415c812a(undefined4 *param_1,int param_2,QVariant *param_3,undefined4 param_4,undefined4 param_5
            )

{
  *param_1 = param_5;
  param_1[1] = param_4;
  FUN_415c6164(param_1 + 2);
  param_1[4] = *(undefined4 *)(param_2 + 8);
  FUN_414d5462();
  QVariant::QVariant((QVariant *)(param_1 + 6),param_3);
  return param_1;
}
