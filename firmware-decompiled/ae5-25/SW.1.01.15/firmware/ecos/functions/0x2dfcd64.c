// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6b0、0x688、0x1c0，返回处理结果。
// 名称：FUN_ram_02dfcd64
// 地址：0x2dfcd64
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dfcd64(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x6b0) != 0) {
    iVar1 = *(int *)(param_1 + 0x688);
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  return *(int *)(param_1 + 0x1c0) +
         (iVar1 + iVar2 * ((uint)(param_2 - *(int *)(param_1 + 0x1bc)) >> 2)) * 0xc;
}
