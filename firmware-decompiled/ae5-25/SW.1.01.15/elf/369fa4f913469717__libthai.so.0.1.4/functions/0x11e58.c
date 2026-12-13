// 功能：功能未能确认；可见对 th_next_cell 的调用。
// 名称：th_make_cells
// 地址：0x11e58
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_make_cells(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_4;
  if (param_2 == 0 || iVar2 == 0) {
    *param_4 = 0;
    return 0;
  }
  iVar3 = 0;
  do {
    iVar1 = th_next_cell(param_1 + iVar3,param_2,param_3,param_5);
    param_3 = param_3 + 3;
    param_2 = param_2 - iVar1;
    iVar3 = iVar3 + iVar1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0 && param_2 != 0);
  *param_4 = *param_4 - iVar2;
  return iVar3;
}
