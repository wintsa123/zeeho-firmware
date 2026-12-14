// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::mapRect、QTransform::fromTranslate。
// 名称：FUN_41b18d66
// 地址：0x41b18d66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform *
FUN_41b18d66(undefined4 param_1,undefined4 param_2,QTransform *param_3,QTransform *param_4)

{
  undefined8 uVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  local_3c = 0;
  local_38 = 0;
  local_34 = param_1;
  local_30 = param_2;
  uVar1 = QTransform::mapRect(param_4,(QRectF *)&local_3c);
  QTransform::fromTranslate
            ((QTransform *)&local_3c,-(float)uVar1,-(float)((ulonglong)uVar1 >> 0x20));
  QTransform::operator*(param_3,param_4);
  return param_3;
}
