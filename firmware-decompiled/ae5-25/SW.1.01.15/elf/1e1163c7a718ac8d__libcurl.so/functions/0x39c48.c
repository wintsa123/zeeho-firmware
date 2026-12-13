// 功能：功能未能确认；可见调用方 curl_easy_pause。
// 名称：FUN_00039c48
// 地址：0x39c48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00039c48(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc4) == 0) || ((int)((uint)*(byte *)(param_1 + 0xe1) << 0x1b) < 0)) {
    return 0;
  }
  uVar1 = FUN_000391a8();
  return uVar1;
}
