// 功能：功能未能确认；函数体调用了 FUN_42029b3c、FUN_4202e994。
// 名称：FUN_4201b680
// 地址：0x4201b680
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201b680(int param_1)

{
  int iVar1;

  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  iVar1 = FUN_4202e994(param_1);
  if (iVar1 == 1) {
    FUN_4201b638(param_1);
    return;
  }
  FUN_42019184();
  return;
}
