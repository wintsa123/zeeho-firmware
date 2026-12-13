// 功能：功能未能确认；可见对 fwrite、strerror 的调用。
// 名称：FUN_00011ce4
// 地址：0x11ce4
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011ce4(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;

  pbVar3 = (byte *)*param_1;
  if ((int)((uint)*pbVar3 << 0x1f) < 0) {
    FUN_00011920();
    pbVar3 = (byte *)*param_1;
  }
  if (1 < (*pbVar3 & 0x1f) >> 3) goto LAB_00011cfe;
  if (param_1[0x7b] == 0) {
    iVar1 = param_1[0x76];
LAB_00011dae:
    if (iVar1 != 0) goto LAB_00011d34;
LAB_00011db2:
    fwrite(&DAT_000140b0,1,4,stdout);
  }
  else {
    iVar1 = *(int *)(param_1[0x7b] + 0x38);
    if ((2 < param_2) || (iVar1 != 0x49444154)) goto LAB_00011dae;
    if (param_1[0x79] == 8) goto LAB_00011db2;
    iVar1 = 0x49444154;
LAB_00011d34:
    FUN_00011bf0(iVar1,stdout);
  }
  printf(" ERR %.2x %s ",param_1[3],*(char **)(&DAT_00016e9c + param_2 * 4));
  pcVar2 = strerror(param_1[4]);
  FUN_00011c88(pcVar2,stdout);
  putc(0x20,stdout);
  pcVar2 = strerror(param_1[5]);
  FUN_00011c88(pcVar2,stdout);
  putc(0x20,stdout);
  FUN_00011c88(param_3,stdout);
  putc(0x20,stdout);
  fputs((char *)param_1[1],stdout);
  putc(10,stdout);
LAB_00011cfe:
  param_1[3] = param_1[3] | 0x10;
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(param_1 + 0x10),param_2);
}
