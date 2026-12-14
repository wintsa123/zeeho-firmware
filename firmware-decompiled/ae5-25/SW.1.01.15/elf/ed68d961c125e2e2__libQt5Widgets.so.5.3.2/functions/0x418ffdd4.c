// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QUrl::QUrl、FUN_4186dff2，读写参数对象字段，返回处理结果。
// 名称：FUN_418ffdd4
// 地址：0x418ffdd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_418ffdd4(QUrl *param_1,QUrl *param_2)

{
  QUrl::QUrl(param_1,param_2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  FUN_4186dff2();
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  return param_1;
}
