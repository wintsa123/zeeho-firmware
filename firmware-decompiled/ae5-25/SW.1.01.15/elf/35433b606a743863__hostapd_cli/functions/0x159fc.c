// 功能：功能未能确认；可见对 fopen、fclose 的调用。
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
