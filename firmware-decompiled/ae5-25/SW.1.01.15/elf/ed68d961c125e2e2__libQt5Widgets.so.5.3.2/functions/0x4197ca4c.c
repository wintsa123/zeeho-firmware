// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4197ca4c
// 地址：0x4197ca4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4197ca4c(float param_1)

{
  uint uVar1;
  uint in_fpscr;
  float fVar2;

  if (param_1 < -2.1474836e+09) {
    return -0x80000000;
  }
  if (NAN(param_1)) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f;
    if (SUB41(uVar1 >> 0x1f,0) == NAN(param_1)) {
      return (int)(longlong)(param_1 + 0.5);
    }
    fVar2 = (float)VectorSignedToFloat((int)(param_1 - 1.0),(byte)(uVar1 >> 0x16) & 3);
    return (int)(longlong)((param_1 - fVar2) + 0.5) + (int)(param_1 - 1.0);
  }
  return 0x7fffffff;
}
