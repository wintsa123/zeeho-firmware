// 功能：实现 rechange_nvm_qcom：处理相关业务逻辑；调用 memset、driver_get_goc_dir、sprintf、access、driver_get_log_level，使用字符串 "qcom"，并访问全局量 DAT_00143bb8，根据条件分支处理。
// 名称：rechange_nvm_qcom
// 地址：0x2ded4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 rechange_nvm_qcom(char *param_1)

{
  char *param2;
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  void *__ptr;
  size_t sVar3;
  bool bVar4;
  stat sStack_170;
  char acStack_114 [256];

  if (param_1 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(acStack_114,0,0xfa);
    param2 = (char *)driver_get_goc_dir();
    if (*param_1 == '\0') {
      param_1 = "qcom";
    }
    sprintf(acStack_114,"%s/%s.bin",param2,param_1);
    iVar1 = access(acStack_114,0);
    if (iVar1 == 0) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 2) {
        bVar4 = true;
      }
      else {
        fprintf(stdout,"[GOC-D] patch nvm:%s%s",acStack_114,"\n");
        bVar4 = true;
      }
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] find %s%s",acStack_114,"\n");
      }
      iVar1 = __xstat(3,acStack_114,&sStack_170);
      if (iVar1 < 0) {
        uVar2 = 1;
      }
      else if (sStack_170.st_size < 1) {
        uVar2 = 1;
      }
      else {
        __stream = fopen(acStack_114,"rb+");
        if (__stream == (FILE *)0x0) {
          iVar1 = driver_get_log_level();
          if (iVar1 < 1) {
            uVar2 = 0xffffffff;
          }
          else {
            fprintf(stderr,"[GOC-E] open %s fail%s",acStack_114,"\n");
            uVar2 = 0xffffffff;
          }
        }
        else {
          __ptr = (void *)driver_CsrPmemAlloc(sStack_170.st_size);
          sVar3 = fread(__ptr,1,sStack_170.st_size,__stream);
          if (sStack_170.st_size == sVar3) {
            if (DAT_00143bb8 != (void *)0x0) {
              driver_CsrPmemFree();
            }
            DAT_00143bb8 = (void *)driver_CsrPmemAlloc(sStack_170.st_size);
            if (DAT_00143bb8 == (void *)0x0) {
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] malloc fw fail,exit%s","\n");
              }
              driver_CsrPmemFree(__ptr);
              fclose(__stream);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            DAT_00143bbc = sStack_170.st_size;
            memcpy(DAT_00143bb8,__ptr,sStack_170.st_size);
            driver_CsrPmemFree(__ptr);
            fclose(__stream);
            uVar2 = 0;
          }
          else {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] read patch err%s","\n");
            }
            if (__ptr != (void *)0x0) {
              driver_CsrPmemFree(__ptr);
            }
            fclose(__stream);
            uVar2 = 0xfffffffe;
          }
        }
      }
    }
    else {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        uVar2 = 0xfffffffe;
      }
      else {
        fprintf(stderr,"[GOC-E] qcom not found nvm:%s%s",acStack_114,"\n");
        uVar2 = 0xfffffffe;
      }
    }
  }
  return uVar2;
}
