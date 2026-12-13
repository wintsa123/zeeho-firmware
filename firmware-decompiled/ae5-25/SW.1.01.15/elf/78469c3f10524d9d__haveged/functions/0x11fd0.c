// 功能：功能未能确认；可见对 fwrite、fputc 的调用。
// 名称：FUN_00011fd0
// 地址：0x11fd0
// 组件：haveged
// 反编译器：Ghidra 12.2

void FUN_00011fd0(int param_1,int param_2)

{
  char *param4;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *local_14;

  fprintf(stderr,"\nUsage: %s [options]\n\n",(char *)*DAT_000240f0);
  fwrite("Collect entropy and feed into random pool or write to file.\n",1,0x3c,stderr);
  fwrite("  Options:\n",1,0xb,stderr);
  uVar1 = *(uint *)(param_2 + 0xc);
  if (uVar1 != 0) {
    local_14 = "  ";
    iVar3 = 0;
    iVar4 = param_2 + 0x10;
LAB_00012056:
    do {
      iVar2 = iVar3;
      iVar3 = iVar2 + 4;
      if (*(byte *)(&DAT_000240f4)[iVar2] != uVar1) {
        if (iVar3 < param_1 * 4) goto LAB_00012056;
      }
      param4 = local_14;
      if (*(int *)(iVar4 + -0xc) != 0) {
        param4 = "[]";
      }
      fprintf(stderr,"     --%-10s, -%c %s %s\n",*(char **)(iVar4 + -0x10),(uchar)uVar1,param4,
              (char *)(&DAT_00024100)[iVar2]);
      uVar1 = *(uint *)(iVar4 + 0xc);
      iVar4 = iVar4 + 0x10;
    } while (uVar1 != 0);
  }
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
