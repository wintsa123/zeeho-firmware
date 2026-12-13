// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0019edfc
// 地址：0x19edfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019edfc(char *param_1)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *__s;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar4 = 0;
  sVar1 = strlen(param_1);
  __s = ".gif";
  uVar2 = 4;
  while ((sVar1 < uVar2 || (iVar3 = FUN_001af000(param_1 + (sVar1 - uVar2),__s), iVar3 == 0))) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 10) {
      return 0;
    }
    __s = *(char **)(&UNK_0031818c + iVar4 * 8);
    uVar2 = strlen(__s);
  }
  return (&DAT_00318190)[iVar4 * 2];
}
