// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000119f4、fwrite、FUN_00010ec4、fputs、putc，使用字符串 "## Error: `-n\' option requires exactly one a…"，并访问全局量 DAT_000241a4，根据条件分支处理。
// 名称：FUN_00011e6c
// 地址：0x11e6c
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_00011e6c(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int local_48;
  int local_44;
  undefined4 local_40;

  iVar4 = FUN_000119f4();
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  local_40 = 0;
  if (param_1 != 1) {
    pcVar9 = *(char **)(param_2 + 4);
    if (((*pcVar9 == '-') && (pcVar9[1] == 'n')) && (pcVar9[2] == '\0')) {
      local_48 = param_2 + 4;
      if (param_1 != 3) {
        fwrite("## Error: `-n\' option requires exactly one argument\n",1,0x34,stderr);
        return 0xffffffff;
      }
      pcVar9 = *(char **)(param_2 + 8);
      param_1 = 2;
      bVar2 = true;
    }
    else {
      if (param_1 < 2) {
        return 0;
      }
      bVar2 = false;
      local_48 = param_2;
    }
    local_44 = 1;
    do {
      pcVar8 = DAT_000241a4;
      iVar3 = DAT_00024194;
      iVar4 = DAT_00024190;
      if (*DAT_000241a4 != '\0') {
        pcVar5 = DAT_000241a4;
        do {
          iVar6 = (&DAT_0002415c)[iVar4 * 9] + -4;
          if (iVar3 != 0) {
            iVar6 = (&DAT_0002415c)[iVar4 * 9] + -5;
          }
          pcVar7 = pcVar5;
          while( true ) {
            if (pcVar8 + iVar6 <= pcVar7) goto LAB_00011f12;
            if (pcVar7[1] == '\0') break;
            pcVar7 = pcVar7 + 1;
          }
          if ((pcVar9 != (char *)0x0) &&
             (pcVar5 = (char *)FUN_00010ec4(pcVar9), pcVar5 != (char *)0x0)) {
            if (!bVar2) {
              fputs(pcVar9,stdout);
              putc(0x3d,stdout);
            }
            puts(pcVar5);
            goto LAB_00011f88;
          }
          pcVar5 = pcVar7 + 2;
        } while (pcVar7[2] != '\0');
      }
      local_40 = 0xffffffff;
      fprintf(stderr,"## Error: \"%s\" not defined\n",pcVar9);
LAB_00011f88:
      local_44 = local_44 + 1;
      if (param_1 <= local_44) {
        return local_40;
      }
      pcVar9 = *(char **)(local_48 + local_44 * 4);
    } while( true );
  }
  cVar1 = *DAT_000241a4;
  pcVar9 = DAT_000241a4;
joined_r0x00011fa8:
  if (cVar1 == '\0') {
    return 0;
  }
  iVar4 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  if (DAT_00024194 == 0) {
    iVar4 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  pcVar8 = pcVar9;
  do {
    if (DAT_000241a4 + iVar4 <= pcVar8) {
LAB_00011f12:
      fwrite("## Error: environment not terminated\n",1,0x25,stderr);
      return 0xffffffff;
    }
    if (pcVar8[1] == '\0') break;
    pcVar8 = pcVar8 + 1;
  } while( true );
  puts(pcVar9);
  cVar1 = pcVar8[2];
  pcVar9 = pcVar8 + 2;
  goto joined_r0x00011fa8;
}
