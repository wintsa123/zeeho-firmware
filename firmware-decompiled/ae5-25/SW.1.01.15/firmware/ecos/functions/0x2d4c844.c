// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[PGC IF] : GoUp_PGCN [%x] "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4c844
// 地址：0x2d4c844
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4c844(void)

{
  short sVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = **(int **)(unaff_gp + -0x25c8);
  FUN_ram_02e6869e("[PGC IF] :  GoUp_PGCN  [%x]\n",*(undefined2 *)(iVar2 + 0xa2));
  sVar1 = *(short *)(iVar2 + 0xa2);
  if (sVar1 == 0) {
    return 0xffffffff;
  }
  return (uint)(sVar1 == -1);
}
