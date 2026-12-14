// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::map、FUN_41b8502a，返回处理结果。
// 名称：FUN_41b7ef28
// 地址：0x41b7ef28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b7ef28(undefined4 *param_1,QTransform *param_2)

{
  undefined4 uVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40 [5];

  local_44 = param_1[1];
  local_48 = *param_1;
  uVar1 = QTransform::map(param_2,(QPointF *)&local_48);
  local_40[0] = FUN_41b8502a(param_1);
  QTransform::map(param_2,(QPointF *)local_40);
  return uVar1;
}
