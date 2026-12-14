// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、fflush，使用字符串 "\r%s> %s"，并访问全局量 DAT_0002a2d8，根据条件分支处理。
// 名称：FUN_00015a94
// 地址：0x15a94
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00015a94(void)

{
  undefined1 uVar1;
  char *pcVar2;

  pcVar2 = DAT_0002a2d8;
  if (DAT_0002a2d8 == (char *)0x0) {
    pcVar2 = "";
  }
  (&DAT_0002b37c)[DAT_0002a2d4] = 0;
  printf("\r%s> %s",pcVar2,&DAT_0002b37c);
  if (DAT_0002a364 != DAT_0002a2d4) {
    pcVar2 = DAT_0002a2d8;
    if (DAT_0002a2d8 == (char *)0x0) {
      pcVar2 = "";
    }
    uVar1 = (&DAT_0002b37c)[DAT_0002a364];
    (&DAT_0002b37c)[DAT_0002a364] = 0;
    printf("\r%s> %s",pcVar2,&DAT_0002b37c);
    (&DAT_0002b37c)[DAT_0002a364] = uVar1;
  }
  fflush(stdout);
  return;
}
