// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e398b4
// 地址：0x2e398b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e398b4(int param_1,uint param_2,int *param_3)

{
  if (param_1 == 0) {
    return 1;
  }
  *param_3 = *(int *)(param_1 + 0x4c) + (param_2 & 0xf) * *(int *)(param_1 + 0x58);
  return 0;
}
