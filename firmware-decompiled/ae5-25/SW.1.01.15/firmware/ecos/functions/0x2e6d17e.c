// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6d17e
// 地址：0x2e6d17e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d17e(int param_1,uint param_2)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 7) {
    if (0xb < param_2) {
      return;
    }
    iVar1 = unaff_gp + -0x23810;
  }
  else {
    if (param_1 != 6) {
      return;
    }
    if (9 < param_2) {
      return;
    }
    iVar1 = unaff_gp + -0x23838;
  }
  if (*(int *)(iVar1 + param_2 * 4) == 0) {
    return;
  }
  FUN_ram_02e6869e(unaff_gp + -0x23bd0);
  return;
}
