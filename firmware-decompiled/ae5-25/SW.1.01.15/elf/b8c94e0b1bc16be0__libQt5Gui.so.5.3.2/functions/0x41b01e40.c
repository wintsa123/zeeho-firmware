// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap、FUN_41ad6a76，读写参数对象字段，返回处理结果。
// 名称：FUN_41b01e40
// 地址：0x41b01e40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b01e40(QPixmap *param_1,QPixmap *param_2)

{
  undefined4 uVar1;

  QPixmap::QPixmap(param_1,param_2);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  FUN_41ad6a76();
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  return param_1;
}
