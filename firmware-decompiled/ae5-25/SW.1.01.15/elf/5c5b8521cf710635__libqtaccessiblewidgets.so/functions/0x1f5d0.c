// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912，操作全局量 PTR_FUN_000207ac_1_000371d4、PTR_LAB_000207cc_1_0003723c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f5d0
// 地址：0x1f5d0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001f5d0(QAccessibleWidget *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,0x18,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)param_1 = &PTR_FUN_000207ac_1_000371d4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_000207cc_1_0003723c;
  return param_1;
}
