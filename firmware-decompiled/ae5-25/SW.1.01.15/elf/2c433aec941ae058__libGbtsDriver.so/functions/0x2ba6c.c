// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、driver_get_goc_dir、driver_get_log_level、fprintf、driver_get_firmware_path，使用字符串 "[GOC-D] search_patch_file:%s%s"，并访问全局量 DAT_00143b9c，根据条件分支处理。
// 名称：FUN_0002ba6c
// 地址：0x2ba6c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ba6c(char *param_1)

{
  int iVar1;
  char *param2;
  FILE *__stream;
  void *__ptr;
  size_t sVar2;
  undefined4 uVar3;
  stat sStack_170;
  char acStack_114 [252];

  memset(acStack_114,0,0xfa);
  driver_get_goc_dir();
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] search_patch_file:%s%s",param_1,"\n");
  }
  param2 = (char *)driver_get_firmware_path();
  if (*param2 == '\0') {
    param2 = (char *)driver_get_goc_dir();
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] search_patch_file dir:%s%s",param2,"\n");
  }
  sprintf(acStack_114,"%s/%s.hcd",param2,param_1);
  iVar1 = access(acStack_114,0);
  if (iVar1 == 0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] find %s%s",acStack_114,"\n");
    }
    iVar1 = __xstat(3,acStack_114,&sStack_170);
    if ((iVar1 < 0) || (sStack_170.st_size < 1)) {
      uVar3 = 1;
    }
    else {
      __stream = fopen(acStack_114,"rb+");
      if (__stream == (FILE *)0x0) {
        iVar1 = driver_get_log_level();
        if (iVar1 < 1) {
          uVar3 = 0xffffffff;
        }
        else {
          fprintf(stderr,"[GOC-E] open %s fail%s",acStack_114,"\n");
          uVar3 = 0xffffffff;
        }
      }
      else {
        __ptr = (void *)driver_CsrPmemAlloc(sStack_170.st_size);
        sVar2 = fread(__ptr,1,sStack_170.st_size,__stream);
        if (sStack_170.st_size == sVar2) {
          if (DAT_00143b9c != (void *)0x0) {
            driver_CsrPmemFree();
          }
          DAT_00143b9c = (void *)driver_CsrPmemAlloc(sStack_170.st_size);
          if (DAT_00143b9c == (void *)0x0) {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] malloc fw fail,exit%s","\n");
            }
            driver_CsrPmemFree(__ptr);
            fclose(__stream);
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          DAT_00143ba0 = sStack_170.st_size;
          memcpy(DAT_00143b9c,__ptr,sStack_170.st_size);
          driver_CsrPmemFree(__ptr);
          fclose(__stream);
          uVar3 = 0;
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] read patch err%s","\n");
          }
          driver_CsrPmemFree(__ptr);
          fclose(__stream);
          uVar3 = 0xfffffffe;
        }
      }
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (iVar1 < 2) {
      uVar3 = 1;
    }
    else {
      fprintf(stdout,"[GOC-D] not find name:%s%s",acStack_114,"\n");
      uVar3 = 1;
    }
  }
  return uVar3;
}
