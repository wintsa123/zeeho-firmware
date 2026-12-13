// 功能：功能未能确认；检查 param_1 == 0；调用方含 0x803f420。
// 名称：FUN_0803baa0
// 地址：0x803baa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803baa0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (param_1 == 0) {
    return;
  }
  do {
    iVar2 = 120000;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar1 = iVar1 + 1;
  } while (param_1 != iVar1);
  return;
}
