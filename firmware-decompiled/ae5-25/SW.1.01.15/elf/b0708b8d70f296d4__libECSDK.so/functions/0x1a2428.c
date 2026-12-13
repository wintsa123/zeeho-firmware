// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_001a2428
// 地址：0x1a2428
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a2428(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = *(int *)(param_1 + 0x1c);
    iVar1 = iVar1 + 1;
  } while (param_1 != 0);
  return iVar1;
}
