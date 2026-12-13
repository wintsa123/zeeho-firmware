// 功能：功能未能确认；函数体调用了 FUN_00093736、FUN_000257a0。
// 名称：FUN_000941e4
// 地址：0x941e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000941e4(int param_1)

{
  FUN_00093736();
  FUN_000257a0(0x93985,param_1,0);
  *(byte *)(param_1 + 0x8b3) = *(byte *)(param_1 + 0x8b3) & 0xfe;
  FUN_000257a0(0x939a9,param_1,0);
  *(byte *)(param_1 + 0x8b3) = *(byte *)(param_1 + 0x8b3) & 0xfd;
  return;
}
