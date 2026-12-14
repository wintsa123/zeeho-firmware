// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush、FUN_41ad6a76，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4e320
// 地址：0x41b4e320
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b4e320(QBrush *param_1,QBrush *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QBrush::QBrush(param_1,param_2);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_41ad6a76();
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  return param_1;
}
