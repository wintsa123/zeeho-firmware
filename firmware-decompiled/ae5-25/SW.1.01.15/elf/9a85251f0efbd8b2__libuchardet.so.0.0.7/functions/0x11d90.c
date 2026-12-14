// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011d90
// 地址：0x11d90
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

float FUN_00011d90(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float local_1c;

  if ((*(int *)(param_1 + 0xc) == 0) || (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0x10))) {
    local_1c = 0.01;
  }
  else {
    if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 8)) {
      fVar1 = (float)VectorUnsignedToFloat
                               (*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      fVar2 = (float)VectorUnsignedToFloat
                               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8),
                                (byte)(in_fpscr >> 0x16) & 3);
      fVar1 = fVar1 / (fVar2 * *(float *)(param_1 + 0x1c));
      if (fVar1 < 0.99) {
        return fVar1;
      }
    }
    local_1c = 0.99;
  }
  return local_1c;
}
