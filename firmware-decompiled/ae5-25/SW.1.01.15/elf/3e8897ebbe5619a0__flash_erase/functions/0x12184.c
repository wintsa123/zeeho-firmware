// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// 名称：FUN_00012184
// 地址：0x12184
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int * FUN_00012184(void)

{
  FILE *param0;
  int *piVar1;
  char *param5;
  int iVar2;

  piVar1 = calloc(1,0x38);
  if (piVar1 == (int *)0x0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"%s: error!: out of memory\n","libmtd");
    param0 = stderr;
    param5 = strerror(iVar2);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar2,param5);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(byte *)(piVar1 + 0xd) = *(byte *)(piVar1 + 0xd) & 0xf9;
  iVar2 = FUN_00011568(&DAT_000153b0,"class/mtd");
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_00011568(iVar2,"mtd%d");
    piVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00011568(iVar2,&DAT_000153c0);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_00011c50(piVar1,piVar1 + 3);
        if (iVar2 == 0) {
          free((void *)piVar1[1]);
          free((void *)*piVar1);
          free((void *)piVar1[3]);
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[3] = 0;
          iVar2 = FUN_000139f8();
          if (iVar2 == 0) {
            free(piVar1);
            return (int *)0x0;
          }
          return piVar1;
        }
        iVar2 = FUN_00011568(piVar1[1],&DAT_000153c8);
        piVar1[2] = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_00011568(piVar1[1],&DAT_000153cc);
          piVar1[4] = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_00011568(piVar1[1],"erasesize");
            piVar1[5] = iVar2;
            if (iVar2 != 0) {
              iVar2 = FUN_00011568(piVar1[1],&DAT_000153e0);
              piVar1[6] = iVar2;
              if (iVar2 != 0) {
                iVar2 = FUN_00011568(piVar1[1],"writesize");
                piVar1[7] = iVar2;
                if (iVar2 != 0) {
                  iVar2 = FUN_00011568(piVar1[1],"subpagesize");
                  piVar1[8] = iVar2;
                  if (iVar2 != 0) {
                    iVar2 = FUN_00011568(piVar1[1],"oobsize");
                    piVar1[9] = iVar2;
                    if (iVar2 != 0) {
                      iVar2 = FUN_00011568(piVar1[1],"oobavail");
                      piVar1[10] = iVar2;
                      if (iVar2 != 0) {
                        iVar2 = FUN_00011568(piVar1[1],"numeraseregions");
                        piVar1[0xb] = iVar2;
                        if (iVar2 != 0) {
                          iVar2 = FUN_00011568(piVar1[1],"flags");
                          piVar1[0xc] = iVar2;
                          if (iVar2 != 0) {
                            *(byte *)(piVar1 + 0xd) = *(byte *)(piVar1 + 0xd) | 1;
                            return piVar1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00012128(piVar1);
  return (int *)0x0;
}
