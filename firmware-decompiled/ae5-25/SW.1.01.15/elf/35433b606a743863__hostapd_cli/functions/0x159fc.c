// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fopen、fprintf、fclose、free、FUN_00015918，使用字符串 "%s "，并访问全局量 DAT_0002a2cc，根据条件分支处理。
// 名称：FUN_000159fc
// 地址：0x159fc
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000159fc(char *param_1,code *param_2)

{
  int *__ptr;
  FILE *__stream;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  if ((param_1 != (char *)0x0) && (__stream = fopen(param_1,"w"), __stream != (FILE *)0x0)) {
    for (puVar3 = DAT_0002a2cc; (int **)puVar3 != &DAT_0002a2c8; puVar3 = (undefined4 *)puVar3[1]) {
      if ((param_2 == (code *)0x0) || (iVar1 = (*param_2)(DAT_0002a2dc,puVar3 + 2), iVar1 == 0)) {
        fprintf(__stream,"%s\n",puVar3 + 2);
      }
    }
    fclose(__stream);
  }
  while ((__ptr = DAT_0002a2c8, (int **)DAT_0002a2c8 != &DAT_0002a2c8 &&
         (DAT_0002a2c8 != (int *)0x0))) {
    iVar1 = *DAT_0002a2c8;
    piVar2 = (int *)DAT_0002a2c8[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    free(__ptr);
  }
  FUN_00015918();
  putchar(0xd);
  fflush(stdout);
  FUN_00013ef4(0);
  tcsetattr(0,0,(termios *)&DAT_0002a2ec);
  return;
}
