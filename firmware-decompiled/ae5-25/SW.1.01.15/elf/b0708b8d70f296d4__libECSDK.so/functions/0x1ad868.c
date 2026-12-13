// 功能：功能未能确认。
// 名称：FUN_001ad868
// 地址：0x1ad868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ad868(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xbd4) != 0) {
    return 0;
  }
  iVar1 = (*DAT_003624dc)(*(undefined4 *)(param_1 + 0x8c4));
  *(int *)(param_1 + 0xbd4) = iVar1;
  if (iVar1 == 0) {
    return 0x1b;
  }
  return 0;
}
