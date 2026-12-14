// 功能：实现 download_patch_aic：处理相关业务逻辑；调用 memset、driver_get_log_level、driver_get_module、fprintf、fopen，使用字符串 "[GOC-D] ::driver_get_module_aic %04X::%s"，并访问全局量 DAT_00145b70，根据条件分支处理。
// 名称：download_patch_aic
// 地址：0x304cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void download_patch_aic(void)

{
  byte bVar1;
  byte bVar2;
  FILE *pFVar3;
  int iVar4;
  uint param2;
  char *pcVar5;
  int *piVar6;
  undefined2 *puVar7;
  FILE *__stream;
  int iVar8;
  char acStack_120 [260];

  memset(acStack_120,0,0x100);
  DAT_00145b70 = 1;
  bVar1 = 0;
  bVar2 = 0;
  iVar8 = -1;
  __stream = (FILE *)0x0;
  do {
    iVar4 = driver_get_log_level();
    pFVar3 = stdout;
    if (1 < iVar4) {
      param2 = driver_get_module();
      fprintf(pFVar3,"[GOC-D] ::driver_get_module_aic %04X::%s",param2,"\n");
    }
    iVar4 = driver_get_module();
    if ((iVar4 == 0x8701) || (iVar4 = driver_get_module(), iVar4 == 0x8702)) {
      __stream = fopen("/proc/modules","r");
      if (__stream == (FILE *)0x0) {
        iVar4 = driver_get_log_level();
        pFVar3 = stderr;
        if (0 < iVar4) {
          piVar6 = __errno_location();
          pcVar5 = strerror(*piVar6);
          fprintf(pFVar3,"[GOC-E] ::open /proc/modules error %s::%s",pcVar5,"\n");
        }
      }
      else {
        do {
          pcVar5 = fgets(acStack_120,0x100,__stream);
          if (pcVar5 == (char *)0x0) goto LAB_000305e0;
          iVar4 = driver_get_log_level();
          if (1 < iVar4) {
            fprintf(stdout,"[GOC-D] ::%s::%s",acStack_120,"\n");
          }
          iVar4 = strncmp(acStack_120,"aic8800_bsp",0xb);
          if (iVar4 == 0) {
            iVar4 = driver_get_log_level();
            if (iVar4 < 2) {
              bVar2 = 1;
            }
            else {
              fprintf(stdout,"[GOC-D] ::aic8800_bsp has insmod::%s","\n");
              bVar2 = 1;
            }
          }
          else {
            iVar4 = strncmp(acStack_120,"aic8800_fdrv",0xc);
            if (iVar4 == 0) {
              iVar4 = driver_get_log_level();
              if (iVar4 < 2) {
                bVar1 = 1;
              }
              else {
                fprintf(stdout,"[GOC-D] ::aic8800_fdrv has insmod::%s","\n");
                bVar1 = 1;
              }
            }
          }
        } while (!(bool)(bVar2 & bVar1));
        iVar8 = 0;
LAB_000305e0:
        if ((bool)(bVar2 & bVar1)) {
          iVar8 = 0;
        }
      }
    }
    if (iVar8 == 0) {
      iVar8 = driver_get_log_level();
      if (1 < iVar8) {
        fprintf(stdout,"[GOC-D] ::aic8800_bsp patch over by sdio::%s","\n");
      }
      fclose(__stream);
      iVar8 = driver_get_log_level();
      if (1 < iVar8) {
        fprintf(stdout,"[GOC-D] %s patch over%s","download_patch_aic","\n");
      }
      puVar7 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar7 = 0x1009;
      *(undefined1 *)(puVar7 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar7);
      return;
    }
    iVar4 = driver_get_log_level();
    if (1 < iVar4) {
      fprintf(stdout,"[GOC-D] ::Please Insmod aic8800_bsp_module Every 1 sec check it::%s","\n");
    }
    sleep(1);
  } while( true );
}
