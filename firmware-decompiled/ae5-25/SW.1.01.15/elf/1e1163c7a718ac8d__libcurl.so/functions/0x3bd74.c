// 功能：功能未能确认；可见调用方 curl_easy_recv。
// 名称：FUN_0003bd74
// 地址：0x3bd74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0003bd74(int param_1)

{
  uint uVar1;

  if ((*(int *)(param_1 + 0x70) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x70) + 0xe1) << 0x1d))) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      return (*(byte *)(*(int *)(param_1 + 0x74) + 0xe1) & 7) >> 2;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
