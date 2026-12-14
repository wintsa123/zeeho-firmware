// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6109c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d614d6
// 地址：0x2d614d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d614d6(int param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  if (param_2 == 0) {
    *(char *)(iVar1 + 0x8003) = *(char *)(iVar1 + 0x8008) + '\x01';
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(int *)(param_1 + 0x74) = param_3;
    return;
  }
  *(char *)(iVar1 + 0x8004) = *(char *)(iVar1 + 0x8008) + '\x01';
  FUN_ram_02d6109c();
  if (param_3 == *(int *)(param_1 + 0x74)) {
    param_3 = param_3 + 1;
  }
  *(int *)(param_1 + 0x78) = param_3;
  return;
}
