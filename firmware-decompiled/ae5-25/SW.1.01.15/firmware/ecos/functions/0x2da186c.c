// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a24、0x3c4、0x3c8。
// 名称：FUN_ram_02da186c
// 地址：0x2da186c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da186c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1a24);
  if (iVar1 == 0) {
    *param_1 = 0;
    *param_2 = 0;
    return;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x3c4);
  *param_2 = *(undefined4 *)(iVar1 + 0x3c8);
  return;
}
