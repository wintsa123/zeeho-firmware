// 功能：实现 gcoSURF_ComputeColorMask：处理相关业务逻辑；操作全局量 DAT_00055528，根据条件分支处理，读写参数对象字段，使用常量 0x1194。
// 名称：gcoSURF_ComputeColorMask
// 地址：0x1f344
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_ComputeColorMask(int param_1,uint *param_2)

{
  DAT_00055528 = DAT_00055528 + 1;
  if (*(int *)(param_1 + 8) == 0x1194) {
    *param_2 = 0;
    if (*(byte *)(param_1 + 0x33) != 0) {
      *param_2 = (1 << (uint)*(byte *)(param_1 + 0x33)) + -1 << *(sbyte *)(param_1 + 0x32);
    }
    if (*(byte *)(param_1 + 0x35) != 0) {
      *param_2 = (1 << (uint)*(byte *)(param_1 + 0x35)) + -1 << *(sbyte *)(param_1 + 0x34) |
                 *param_2;
    }
    if (*(byte *)(param_1 + 0x37) != 0) {
      *param_2 = (1 << (uint)*(byte *)(param_1 + 0x37)) + -1 << *(sbyte *)(param_1 + 0x36) |
                 *param_2;
    }
  }
  else {
    *param_2 = (1 << *(sbyte *)(param_1 + 0x10)) - 1;
  }
  DAT_00055528 = DAT_00055528 + 1;
  return 0;
}
