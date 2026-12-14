// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc80aa、FUN_ram_02da39a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc8418
// 地址：0x2dc8418
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc8418(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0xa74);
  if (*(uint *)(unaff_gp + -0xa78) == 0 && iVar1 == 0) {
    return;
  }
  if ((iVar1 < *(int *)(unaff_gp + -0x1de34)) ||
     ((*(int *)(unaff_gp + -0x1de34) == iVar1 &&
      (*(uint *)(unaff_gp + -0xa78) < *(uint *)(unaff_gp + -0x1de38))))) {
    FUN_ram_02dc80aa(*(undefined4 *)(unaff_gp + -0xa70));
  }
  else {
    FUN_ram_02da39a8(FUN_ram_02dc80aa,8);
  }
  *(undefined4 *)(unaff_gp + -0xa78) = 0;
  *(undefined4 *)(unaff_gp + -0xa74) = 0;
  return;
}
