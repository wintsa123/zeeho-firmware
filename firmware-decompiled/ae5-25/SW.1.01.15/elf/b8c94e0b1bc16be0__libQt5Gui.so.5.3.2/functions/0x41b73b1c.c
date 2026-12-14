// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41b73b1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QLine const&) const */

QLine * QMatrix::map(QLine *param_1)

{
  int in_r2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  map((QPoint *)&local_30);
  local_28 = *(undefined4 *)(in_r2 + 8);
  uStack_24 = *(undefined4 *)(in_r2 + 0xc);
  map((QPoint *)&local_20);
  *(undefined4 *)param_1 = local_30;
  *(undefined4 *)(param_1 + 4) = uStack_2c;
  *(undefined4 *)(param_1 + 8) = local_20;
  *(undefined4 *)(param_1 + 0xc) = uStack_1c;
  return param_1;
}
