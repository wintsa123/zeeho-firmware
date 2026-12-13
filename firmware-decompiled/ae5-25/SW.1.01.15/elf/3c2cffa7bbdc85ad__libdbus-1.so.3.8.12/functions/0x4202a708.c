// 功能：功能未能确认；函数体调用了 FUN_42029fac、FUN_4202a090。
// 名称：FUN_4202a708
// 地址：0x4202a708
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a708(int param_1)

{
  int iVar1;

  FUN_42029fac();
  iVar1 = FUN_4202a090(param_1);
  if (iVar1 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1c)) {
      FUN_42017930(*(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    iVar1 = FUN_42026800(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 < *(int *)(param_1 + 0x18)) {
      FUN_42026804(*(undefined4 *)(param_1 + 0x20));
    }
  }
  FUN_42019318(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x4c));
  FUN_42029fb4(param_1);
  return;
}
