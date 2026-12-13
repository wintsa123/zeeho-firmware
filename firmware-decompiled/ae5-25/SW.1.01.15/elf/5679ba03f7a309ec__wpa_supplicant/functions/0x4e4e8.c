// 功能：功能未能确认；函数体调用了 FUN_0004b5d4、FUN_0004c014。
// 名称：FUN_0004e4e8
// 地址：0x4e4e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004e4e8(int *param_1)

{
  FUN_0004b5d4();
  if ((int)((uint)*(byte *)(*param_1 + 0xb4) << 0x1b) < 0) {
    return;
  }
  FUN_0004c014(param_1);
  return;
}
