// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_0019e948
// 地址：0x19e948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019e948(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0x2b;
  }
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (param_2 != 0) {
    iVar1 = (*DAT_003624e8)(param_2);
    *(int *)(param_1 + 0x30) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}
