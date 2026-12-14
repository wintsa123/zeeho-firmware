// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e657b2
// 地址：0x2e657b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e657b2(int param_1,int param_2,int param_3)

{
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x10) != 0)) && (param_2 != 0)) && (0 < param_3)) {
    FUN_ram_02d10ba6(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 10));
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + (short)param_3;
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) - (short)param_3;
  }
  return;
}
