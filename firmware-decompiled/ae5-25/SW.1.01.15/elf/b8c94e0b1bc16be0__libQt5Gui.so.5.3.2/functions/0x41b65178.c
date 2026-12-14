// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QTransform::map、FUN_41ad8038、FUN_41b65adc，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b65178
// 地址：0x41b65178
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b65178(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 local_30;
  undefined4 local_2c;

  puVar3 = param_2;
  while (puVar3 < param_2 + param_3 * 2) {
    local_30 = VectorSignedToFloat(*puVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_2c = VectorSignedToFloat(puVar3[1],(byte)(in_fpscr >> 0x16) & 3);
    QTransform::map((QTransform *)(*param_1 + 0x6c),(QPointF *)&local_30);
    uVar1 = FUN_41ad8038();
    uVar2 = FUN_41ad8038(extraout_s1);
    FUN_41b65adc(param_1,uVar1,uVar2,0xff);
    puVar3 = puVar3 + 2;
  }
  (*(code *)param_1[0x214])(param_1[0x213],(int)param_1 + 0x52,*param_1 + 0x108);
  param_1[0x213] = 0;
  return;
}
