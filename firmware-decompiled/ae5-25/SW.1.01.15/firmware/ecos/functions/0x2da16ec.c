// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a24、0x3cc、0x3d0。
// 名称：FUN_ram_02da16ec
// 地址：0x2da16ec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da16ec(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1a24);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3cc) = 0;
    *(undefined4 *)(iVar1 + 0x3d0) = 0;
    *(undefined2 *)(iVar1 + 0x3d4) = 0;
  }
  iVar1 = *(int *)(unaff_gp + -0x1a20);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3cc) = 0;
    *(undefined4 *)(iVar1 + 0x3d0) = 0;
    *(undefined2 *)(iVar1 + 0x3d4) = 0;
  }
  return;
}
