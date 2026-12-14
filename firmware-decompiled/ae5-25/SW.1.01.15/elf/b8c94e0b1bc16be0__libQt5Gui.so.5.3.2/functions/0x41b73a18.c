// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map、VectorSignedToFloat、FUN_41ad8038，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41b73a18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QPoint const&) const */

QPoint * QMatrix::map(QPoint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float *in_r1;
  undefined4 *in_r2;
  uint in_fpscr;
  float fVar3;
  float fVar4;

  fVar3 = (float)VectorSignedToFloat(in_r2[1],(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(*in_r2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_41ad8038(fVar3 * in_r1[2] + fVar4 * *in_r1 + in_r1[4]);
  uVar2 = FUN_41ad8038(fVar3 * in_r1[3] + fVar4 * in_r1[1] + in_r1[5]);
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return param_1;
}
