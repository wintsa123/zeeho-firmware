// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_001b0f90
// 地址：0x1b0f90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b0f90(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x18));
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x14));
    iVar1 = *(int *)(param_1 + 0x1c);
    (*DAT_003624e0)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}
