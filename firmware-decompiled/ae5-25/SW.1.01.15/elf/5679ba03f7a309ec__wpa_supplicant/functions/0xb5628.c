// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000b5628
// 地址：0xb5628
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b5628(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *__s;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar2 = FUN_0001f8a6(param_2,&uStack_18,param_3,param_4,param_1,param_2);
  if (iVar2 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    pcVar1 = (char *)(iVar2 + param_2);
    do {
      __s = pcVar1;
      pcVar1 = __s + 1;
    } while (*__s == ' ');
    *(byte *)(param_1 + 0xd19) = *(byte *)(param_1 + 0xd19) & 0xfe;
    sVar3 = strlen(__s);
    uVar4 = FUN_00062616(param_1,&uStack_18,0x400,__s,sVar3,param_3);
  }
  return uVar4;
}
