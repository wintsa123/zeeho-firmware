// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、s、FUN_0001f8e0、FUN_00032538、FUN_0001f68a，使用字符串 "%s(%p)"，并访问全局量 LAB_0001ff7c_1，根据条件分支处理。
// 名称：FUN_0002037c
// 地址：0x2037c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002037c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_000337a0(2,"%s(%p)","hostapd_interface_deinit",param_1);
  if (param_1 == 0) {
    return;
  }
  FUN_0001f8e0(param_1,1);
  FUN_00032538(&LAB_0001ff7c_1,param_1,0);
  iVar1 = *(int *)(param_1 + 0x24);
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfe;
  while ((iVar1 = iVar1 + -1, -1 < iVar1 && (*(int *)(param_1 + 0x28) != 0))) {
    FUN_0001f68a(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4));
  }
  FUN_0007f6c0(param_1);
  FUN_00032538(0x80ca5,param_1,0,param_4);
  return;
}
