// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 havege_run、error_exit、fopen、fwrite、VectorUnsignedToFloat，使用字符串 "Couldn\'t initialize HAVEGE rng %d"，并访问全局量 DAT_000240f0，根据条件分支处理。
// 名称：FUN_00012174
// 地址：0x12174
// 组件：haveged
// 反编译器：Ghidra 12.2

void FUN_00012174(undefined4 *param_1,uint param_2,size_t param_3)

{
  FILE *param0;
  int iVar1;
  size_t sVar2;
  int *piVar3;
  FILE *__s;
  uchar *puVar4;
  uchar param4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 local_30;
  undefined1 local_2c;

  iVar1 = havege_run();
  __s = stdout;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    error_exit("Couldn\'t initialize HAVEGE rng %d",param_1[0xc]);
  }
  if (*(int *)(DAT_000240f0 + 8) << 0x1d < 0) {
    *(char **)(DAT_000240f0 + 0x44) = "stdout";
  }
  else {
    __s = fopen(*(char **)(DAT_000240f0 + 0x44),"wb");
    if (__s == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
      error_exit("Cannot open file <%s> for writing.\n",*(undefined4 *)(DAT_000240f0 + 0x44));
    }
  }
  param0 = stderr;
  pcVar5 = (char *)*param_1;
  if (param_2 == 0 && param_3 == 0) {
    fwrite("Writing unlimited bytes to stdout\n",1,0x22,stderr);
  }
  else {
    dVar10 = (double)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    param4 = 'T';
    dVar8 = 1099511627776.0;
    local_30 = 0x4b4d4754;
    local_2c = 0;
    dVar9 = (double)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = dVar9 + dVar10 * 1024.0 * 4.0;
    puVar4 = (uchar *)((int)&local_30 + 1);
    do {
      if (dVar8 <= dVar9) break;
      param4 = *puVar4;
      dVar8 = dVar8 * 0.0009765625;
      puVar4 = puVar4 + 1;
    } while (param4 != '\0');
    snprintf(pcVar5,0x20,"%.4g %c byte",dVar9 / dVar8,param4);
    fprintf(param0,"Writing %s output to %s\n",pcVar5,*(char **)(DAT_000240f0 + 0x44));
  }
  uVar6 = 0;
  do {
    if ((param_2 != 0 || param_3 != 0) && (bVar7 = param_2 <= uVar6, uVar6 = uVar6 + 1, bVar7)) {
      if (3 < param_3 + 3) {
        iVar1 = havege_rng(param_1,pcVar5,param_3 + 3 >> 2);
        if (iVar1 < 1) goto LAB_00012322;
        sVar2 = fwrite(pcVar5,1,param_3,__s);
        if (sVar2 == 0) break;
      }
      fclose(__s);
      if (*(int *)(DAT_000240f0 + 0x48) << 0x1f < 0) {
        FUN_00011edc(param_1);
        return;
      }
      return;
    }
    iVar1 = havege_rng(param_1,pcVar5,0x400);
    if (iVar1 < 1) {
LAB_00012322:
                    /* WARNING: Subroutine does not return */
      error_exit("RNG failed %d!",param_1[0xc]);
    }
    sVar2 = fwrite(pcVar5,1,0x1000,__s);
  } while (sVar2 != 0);
  piVar3 = __errno_location();
  pcVar5 = strerror(*piVar3);
                    /* WARNING: Subroutine does not return */
  error_exit("Cannot write data in file: %s",pcVar5);
}
