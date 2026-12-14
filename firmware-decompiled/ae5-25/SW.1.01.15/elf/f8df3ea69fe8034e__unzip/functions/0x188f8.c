// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、__errno_location、strerror、sprintf，使用字符串 "error: cannot open zipfile [ %s ] %s…"，并访问全局量 DAT_000d18dc，根据条件分支处理。
// 名称：FUN_000188f8
// 地址：0x188f8
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_000188f8(void)

{
  char *param2;
  code *pcVar1;
  int *piVar2;
  char *param3;
  int iVar3;

  DAT_000d18dc = open(DAT_000d18d8,0);
  pcVar1 = DAT_000d2aec;
  param2 = DAT_000d18d8;
  if (DAT_000d18dc == -1) {
    piVar2 = __errno_location();
    param3 = strerror(*piVar2);
    iVar3 = sprintf((char *)&DAT_000c18b0,"error:  cannot open zipfile [ %s ]\n        %s\n",param2,
                    param3);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
    return 1;
  }
  return 0;
}
