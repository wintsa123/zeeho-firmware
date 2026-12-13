// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_00096162
// 地址：0x96162
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096162(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = 0x6e;
  }
  else if (param_1 == 10) {
    iVar2 = 0x1c;
  }
  else {
    iVar2 = 0x10;
  }
  piVar1 = (int *)FUN_000976be(iVar2 + 4);
  *piVar1 = iVar2;
  *(short *)(piVar1 + 1) = (short)param_1;
  return;
}
