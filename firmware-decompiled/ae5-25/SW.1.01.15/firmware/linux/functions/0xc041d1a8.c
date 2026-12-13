// 功能：读取 mm_exe_file。
// 名称：get_mm_exe_file
// 地址：0xc041d1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_mm_exe_file(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x188);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = (int *)(iVar2 + 0x18);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    if (iVar4 == 0) goto LAB_c041d1d4;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + 1;
LAB_c041d1d4:
  if (iVar4 == 0) {
    return 0;
  }
  return iVar2;
}
