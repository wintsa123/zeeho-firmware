// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0009ef60，根据条件分支处理，使用常量 0xf5eb、0xf63b、0x524，返回处理结果。
// 名称：FUN_0004ee60
// 地址：0x4ee60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

uint FUN_0004ee60(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (param_1 - 0xf601U < 0x1a) {
    if ((~param_2 & 1) == -((int)((param_3 ^ 4) << 0x1d) >> 0x1f)) {
      iVar1 = 0x61;
    }
    else {
      iVar1 = 0x41;
    }
    return iVar1 + (param_1 - 0xf601U);
  }
  if (param_1 - 0xf61bU < 10) {
    return param_1 - 0xf5eb;
  }
  if (param_1 - 0xf66bU < 10) {
    return param_1 - 0xf63b;
  }
  if (param_1 - 0xf625U < 0xc) {
    return param_1 - 0x524;
  }
  if (param_1 - 0xf631U < 0x3a) {
    return (uint)*(ushort *)(&DAT_0009ef60 + (param_1 - 0xf631U) * 2);
  }
  return 0;
}
