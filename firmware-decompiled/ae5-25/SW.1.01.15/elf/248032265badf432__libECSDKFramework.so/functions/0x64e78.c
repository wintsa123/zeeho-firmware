// 功能：ECSDKOTAManagerImpl：初始化 OtaReqFile。
// 名称：initOtaReqFile
// 地址：0x64e78
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManagerImpl::initOtaReqFile() */

void __thiscall ECSDKFrameWork::ECSDKOTAManagerImpl::initOtaReqFile(ECSDKOTAManagerImpl *this)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint param4;
  char *pcVar5;
  char *local_2c4 [2];
  char acStack_2bc [16];
  uint local_2ac;
  char acStack_2a8 [256];
  char acStack_1a8 [388];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameContext]:initReqFile_create new req file");
  piVar4 = *(int **)(this + 0xd8);
  if (*(int **)(this + 0xd4) != piVar4) {
    piVar3 = *(int **)(this + 0xd4);
    do {
      piVar2 = piVar3 + 7;
      local_2c4[0] = acStack_2bc;
      FUN_00064684(local_2c4,*piVar3,piVar3[1] + *piVar3);
      param4 = piVar3[6];
      local_2ac = param4;
      memset(acStack_2a8,0,0x100);
      sprintf(acStack_2a8,"%s/%s.%u.req",*(char **)(this + 0xa4),local_2c4[0],param4);
      memset(acStack_1a8,0,0x180);
      sprintf(acStack_1a8,"rm -rf %s/%s.* && sync",*(char **)(this + 0xa4),local_2c4[0]);
      iVar1 = system(acStack_1a8);
      pcVar5 = acStack_1a8;
      ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameContext]:initReqFile_cmd = %s, run cmd result:%d",
            acStack_1a8,iVar1);
      __stream = fopen(acStack_2a8,"wb");
      if (__stream == (FILE *)0x0) {
        ecLog(0x10,4,"ERROR","[ECSDKFrameContext]initOtaReqFile: failed to create file %s",
              acStack_2a8,iVar1);
        if (local_2c4[0] == acStack_2bc) {
          return;
        }
        operator_delete(local_2c4[0]);
        return;
      }
      fclose(__stream);
      ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameContext]:initReqFile_initReqFile()_end",pcVar5,iVar1);
      if (local_2c4[0] != acStack_2bc) {
        operator_delete(local_2c4[0]);
      }
      piVar3 = piVar2;
    } while (piVar4 != piVar2);
  }
  return;
}
