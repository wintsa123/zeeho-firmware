// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000123d2
// 地址：0x123d2
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

float FUN_000123d2(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float local_14;

  if (*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x1c)) {
    local_14 = (float)VectorUnsignedToFloat
                                (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 4),
                                 (byte)(in_fpscr >> 0x16) & 3);
    fVar1 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(param_1 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    local_14 = local_14 / fVar1;
  }
  else {
    local_14 = -1.0;
  }
  return local_14;
}
