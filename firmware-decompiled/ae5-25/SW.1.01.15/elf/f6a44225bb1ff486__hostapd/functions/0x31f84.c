// 功能：功能未能确认；函数体调用了 FUN_000314d6、FUN_00032538。
// 名称：FUN_00031f84
// 地址：0x31f84
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00031f84(int param_1)

{
  FUN_000314d6();
  FUN_00032538(0x31725,param_1,0);
  *(byte *)(param_1 + 0x903) = *(byte *)(param_1 + 0x903) & 0xfe;
  FUN_00032538(0x31749,param_1,0);
  *(byte *)(param_1 + 0x903) = *(byte *)(param_1 + 0x903) & 0xfd;
  return;
}
