// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19c18、FUN_ram_02d19c24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e66460
// 地址：0x2e66460
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66460(int param_1,int *param_2,int *param_3)

{
  int iVar1;

  FUN_ram_02d19c18(0);
  if ((*(ushort *)(param_1 + 2) & 1) == 0) {
    iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
    if (iVar1 < 0) {
      iVar1 = iVar1 + *(int *)(param_1 + 4);
    }
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = *(int *)(param_1 + 4) - iVar1;
    }
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(param_1 + 4);
    }
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
  }
  FUN_ram_02d19c24(0);
  return;
}
