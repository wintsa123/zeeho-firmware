// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x39c 处的操作。
// 名称：FUN_0019c118
// 地址：0x19c118
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019c118(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x39c) != 0) {
    (*DAT_003624e0)();
    *(undefined4 *)(iVar1 + 0x39c) = 0;
  }
  return;
}
