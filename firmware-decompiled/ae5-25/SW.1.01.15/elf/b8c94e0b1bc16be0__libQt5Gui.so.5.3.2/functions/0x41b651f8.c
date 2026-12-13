// 功能：功能未能确认；可见对 QTransform::map 的调用。
// 名称：FUN_41b651f8
// 地址：0x41b651f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b651f8(int *param_1,QPointF *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QPointF *pQVar3;
  undefined4 extraout_s1;

  pQVar3 = param_2 + param_3 * 8;
  for (; param_2 < pQVar3; param_2 = param_2 + 8) {
    QTransform::map((QTransform *)(*param_1 + 0x6c),param_2);
    uVar1 = FUN_41ad8038();
    uVar2 = FUN_41ad8038(extraout_s1);
    FUN_41b65adc(param_1,uVar1,uVar2,0xff);
  }
  (*(code *)param_1[0x214])(param_1[0x213],(int)param_1 + 0x52,*param_1 + 0x108);
  param_1[0x213] = 0;
  return;
}
