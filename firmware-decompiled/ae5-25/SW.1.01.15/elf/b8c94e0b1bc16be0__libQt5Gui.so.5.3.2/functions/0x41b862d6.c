// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::inverted、QTransform::map、FUN_41ad8038、FUN_41ae3544。
// 名称：FUN_41b862d6
// 地址：0x41b862d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b862d6(QPointF *param_1,QTransform *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 local_5c;
  undefined4 uStack_58;
  QPointF aQStack_54 [16];
  QTransform aQStack_44 [44];

  QTransform::inverted((bool *)aQStack_44);
  QTransform::map(param_2,param_1);
  uVar1 = FUN_41ad8038();
  uStack_58 = FUN_41ad8038(extraout_s1);
  local_5c = uVar1;
  FUN_41ae3544(aQStack_54,&local_5c);
  QTransform::map(aQStack_44,aQStack_54);
  return;
}
