// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d2e91a
// 地址：0x2d2e91a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2e91a(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x90) / 400;
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 == -1000) {
    iVar1 = (*(int *)(param_1 + 0x90) * 0x3c) / param_2 +
            *(int *)(param_1 + 0x90) * *(int *)(param_1 + 0x70);
  }
  else if (iVar1 == -1) {
    iVar1 = (param_3 * 8 * *(int *)(param_1 + 0x90)) / param_2;
  }
  return iVar1;
}
