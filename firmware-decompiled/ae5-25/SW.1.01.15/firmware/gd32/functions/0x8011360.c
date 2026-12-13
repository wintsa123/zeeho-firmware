// 功能：功能未能确认；检查 (*(uint *)(param_1 + 8) & 8) != 0；调用方含 0x803d11c。
// 名称：FUN_08011360
// 地址：0x8011360
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011360(int param_1)

{
  int iVar1;
  int iVar2;

  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    iVar1 = 99;
    do {
      iVar2 = 10000;
      do {
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (((*(uint *)(param_1 + 8) & 8) != 0) && (iVar1 = iVar1 + -1, iVar1 != 0));
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  if ((*(uint *)(param_1 + 8) & 4) == 0) {
    return;
  }
  iVar1 = 99;
  while( true ) {
    iVar2 = 10000;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((*(uint *)(param_1 + 8) & 4) == 0) break;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}
