// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_000b034c
// 地址：0xb034c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b034c(char *param_1,size_t param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;

  sVar2 = param_2;
  uVar1 = OpenSSL_version(0);
  snprintf(param_1,param_2,"OpenSSL build=%s run=%s",&LAB_0013ec90_1,uVar1,sVar2,param_3);
  return;
}
