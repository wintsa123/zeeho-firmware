// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000119f4、fopen、fprintf、fgets、strlen，使用字符串 "I cannot open %s for reading "，并访问全局量 LAB_00012176，根据条件分支处理。
// 名称：FUN_0001213c
// 地址：0x1213c
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

uint FUN_0001213c(char *param_1)

{
  char cVar1;
  FILE *param0;
  char *pcVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  FILE *__stream;
  int param2;
  undefined4 local_42c;
  char local_428 [1028];

  local_42c = FUN_000119f4();
  if (local_42c == 0) {
    if ((*param_1 == '-') && (param_1[1] == '\0')) {
      __stream = stdin;
    }
    else {
      __stream = fopen(param_1,"r");
      if (__stream == (FILE *)0x0) {
        fprintf(stderr,"I cannot open %s for reading\n",param_1);
        return 0xffffffff;
      }
    }
    param2 = 0;
LAB_00012176:
    do {
      do {
        do {
          pcVar2 = fgets(local_428,0x400,__stream);
          if (pcVar2 == (char *)0x0) goto LAB_00012244;
          param2 = param2 + 1;
          sVar3 = strlen(local_428);
          if (local_428[sVar3 - 1] != '\n') {
            fprintf(stderr,"Line %d not corrected terminated or too long\n",param2);
            local_42c = 0xffffffff;
            goto LAB_00012244;
          }
        } while (sVar3 == 0);
        pcVar2 = local_428 + (sVar3 - 1);
        do {
          *pcVar2 = '\0';
          if (pcVar2 == local_428) goto LAB_00012176;
          pcVar2 = pcVar2 + -1;
        } while (*pcVar2 == '\r' || *pcVar2 == '\n');
      } while ((local_428[0] == '#') ||
              (pcVar2 = (char *)FUN_00010e84(local_428,1), pcVar2 == (char *)0x0));
      puVar4 = (undefined1 *)FUN_00010e84(pcVar2,0);
      if (puVar4 == (undefined1 *)0x0) {
LAB_00012298:
        uVar5 = 0;
        iVar6 = FUN_00012858(pcVar2,0);
      }
      else {
        sVar3 = strlen(pcVar2);
        *puVar4 = 0;
        if ((int)sVar3 <= (int)(puVar4 + 1) - (int)pcVar2) goto LAB_00012298;
        uVar5 = FUN_00010e84(puVar4 + 1,1);
        iVar6 = FUN_00012858(pcVar2,uVar5);
      }
      if (iVar6 < 0) {
        local_42c = 0xffffffff;
        cVar1 = *param_1;
        goto joined_r0x000122b4;
      }
      iVar6 = FUN_000117d8(pcVar2,uVar5);
      param0 = stderr;
    } while (iVar6 == 0);
    local_42c = 0xffffffff;
    piVar7 = __errno_location();
    pcVar2 = strerror(*piVar7);
    fprintf(param0,"fw_env_write returns with error : %s\n",pcVar2);
LAB_00012244:
    cVar1 = *param_1;
joined_r0x000122b4:
    if ((cVar1 != '-') || (param_1[1] != '\0')) {
      fclose(__stream);
    }
    uVar8 = FUN_00011780();
    local_42c = local_42c | uVar8;
  }
  else {
    fwrite("Error: environment not initialized\n",1,0x23,stderr);
    local_42c = 0xffffffff;
  }
  return local_42c;
}
