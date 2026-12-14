// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c53c，操作全局量 DAT_00099400，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c554
// 地址：0x1c554
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0001c554(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 < 3) {
    iVar3 = 2;
    iVar4 = 0x88;
  }
  else {
    iVar3 = 2;
    do {
      iVar4 = iVar3;
      iVar3 = iVar4 * 2;
    } while (iVar3 < param_1);
    iVar4 = iVar4 * 0x78 + 0x10;
  }
  if ((DAT_00099400 != (code *)0x0) && (iVar1 = (*DAT_00099400)(100), iVar1 != 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_0001c53c(iVar4,iVar4 >> 0x1f);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    piVar2[3] = (int)(piVar2 + 4);
    piVar2[1] = 0;
    piVar2[2] = (int)(piVar2 + 4 + iVar3 * 0xe);
  }
  return piVar2;
}
