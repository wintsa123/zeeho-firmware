// 功能：功能未能确认；涉及strtok.c，日志含“REENT malloc succeeded”；引用 0x20000610。
// 名称：FUN_0804adac
// 地址：0x804adac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0804ae3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0804adac(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  char *pcVar7;

  iVar2 = _DAT_20000610;
  if (*(int *)(_DAT_20000610 + 0x58) == 0) {
    puVar3 = (undefined4 *)FUN_0804b088(0x50);
    *(undefined4 **)(iVar2 + 0x58) = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)
               FUN_0804afd8("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/string/strtok.c"
                            ,0x57,0,"REENT malloc succeeded");
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar3[6] = 0;
    *(undefined1 *)(puVar3 + 7) = 0;
    puVar3[9] = 0;
  }
  puVar3 = *(undefined4 **)(iVar2 + 0x58);
  if ((param_1 == (char *)0x0) && (param_1 = (char *)*puVar3, param_1 == (char *)0x0)) {
    return (char *)0x0;
  }
  do {
    pcVar4 = param_1;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        pcVar5 = pcVar4 + 1;
        if (*pcVar4 == '\0') {
          *puVar3 = 0;
          return (char *)0x0;
        }
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + 1;
          pcVar7 = param_2;
          do {
            cVar1 = *pcVar7;
            if (*pcVar6 == cVar1) {
              if (*pcVar6 == '\0') {
                pcVar5 = (char *)0x0;
              }
              else {
                *pcVar6 = '\0';
              }
              *puVar3 = pcVar5;
              return pcVar4;
            }
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
        } while( true );
      }
      param_1 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar4 != cVar1);
  } while( true );
}
