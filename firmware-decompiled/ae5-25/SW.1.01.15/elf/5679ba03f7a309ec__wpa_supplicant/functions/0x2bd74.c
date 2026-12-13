// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0002bd74
// 地址：0x2bd74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002bd74(undefined4 param_1,int param_2)

{
  size_t sVar1;
  char *__s;
  undefined1 auStack_54 [68];

  __s = *(char **)(param_2 + 0x38);
  if ((__s == (char *)0x0) || (sVar1 = strlen(__s), 0x3f < sVar1)) {
    if (*(int *)(param_2 + 0x5c) != 0) {
      FUN_0001faa0(auStack_54,0x41,param_2 + 0x3c,0x20);
      FUN_000c8524(param_1,"psk_hex",auStack_54);
      FUN_000202ce(auStack_54,0x41);
    }
  }
  else {
    FUN_000c8534(param_1,&DAT_000f695d,__s,sVar1);
  }
  return;
}
