// 功能：功能未能确认；函数体调用了 FUN_000471d8。
// 名称：FUN_000471d8
// 地址：0x471d8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int FUN_000471d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (0 < *(int *)(param_1 + 0x38)) {
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 < 1) {
    return 0;
  }
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x24);
  do {
    iVar3 = iVar3 + 1;
    iVar1 = FUN_000471d8(iVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = iVar2 + 0x40;
  } while (iVar3 != iVar4);
  return 0;
}
