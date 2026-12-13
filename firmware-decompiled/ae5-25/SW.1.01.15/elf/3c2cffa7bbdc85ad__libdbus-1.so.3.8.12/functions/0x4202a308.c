// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// 名称：FUN_4202a308
// 地址：0x4202a308
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a308(int param_1,uint param_2,undefined4 param_3)

{
  if ((param_2 & 3) == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return;
  }
  FUN_42029fac();
  (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1,param_2,param_3);
  FUN_42029fb4(param_1);
  return;
}
