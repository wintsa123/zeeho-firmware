// 功能：设置 mm_exe_file。
// 名称：set_mm_exe_file
// 地址：0xc041d684
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_mm_exe_file(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x188);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x188) = 0;
    if (iVar2 == 0) {
      return;
    }
    fput();
    return;
  }
  piVar3 = (int *)(param_2 + 0x18);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  *(int *)(param_1 + 0x188) = param_2;
  if (iVar2 == 0) {
    return;
  }
  fput();
  return;
}
