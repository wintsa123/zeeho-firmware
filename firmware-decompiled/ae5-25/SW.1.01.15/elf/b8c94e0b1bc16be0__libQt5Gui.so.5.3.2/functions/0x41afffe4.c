// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b01cdc、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：FUN_41afffe4
// 地址：0x41afffe4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41afffe4(float param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_18;
  undefined4 local_14;

  FUN_41b01cdc(&local_18);
  fVar1 = (float)VectorSignedToFloat(*param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(local_18,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(param_4[1],(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(local_14,(byte)(in_fpscr >> 0x16) & 3);
  param_1 = (fVar1 / fVar3 + fVar2 / fVar4) * 0.5 * param_1;
  if (param_1 <= 1.0) {
    param_1 = 1.0;
  }
  return param_1;
}
