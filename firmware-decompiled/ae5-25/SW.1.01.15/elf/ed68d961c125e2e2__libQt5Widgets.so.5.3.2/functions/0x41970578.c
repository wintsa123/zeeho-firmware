// 功能：功能未能确认；函数体调用了 FUN_4195fee0、FUN_4195ff1a。
// 名称：FUN_41970578
// 地址：0x41970578
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41970578(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = FUN_4195fee0(param_1 + 0x44);
  if (iVar1 != 0) {
    iVar3 = 0;
    if ((*(uint *)(param_1 + 0xa8) & 0x80) != 0) {
      return 0;
    }
    for (; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      piVar2 = (int *)FUN_4195ff1a(param_1 + 0x44,iVar3);
      if (*(int *)(*(int *)(*piVar2 + 4) + 0xa8) << 0x19 < 0) {
        return 0;
      }
    }
  }
  return 1;
}
