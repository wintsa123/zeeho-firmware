// 功能：功能未能确认；可见对 snprintf、strlen 的调用。
// 名称：FUN_0003ec38
// 地址：0x3ec38
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ec38(int param_1)

{
  size_t sVar1;
  int iVar2;
  char acStack_410 [1028];

  snprintf(acStack_410,0x400,"STOR %s\r\n",(char *)(param_1 + 0x69c));
  sVar1 = strlen(acStack_410);
  iVar2 = ffurl_write(*(undefined4 *)(param_1 + 4),acStack_410,sVar1);
  if ((iVar2 < 1) || (iVar2 = FUN_0003e9e8(param_1,0,&DAT_000b36ac), iVar2 != 0x96)) {
    return 0xfffffffb;
  }
  *(undefined4 *)(param_1 + 0x16bc) = 3;
  return 0;
}
