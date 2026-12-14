// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a4f08、fopen64、fclose、FUN_001b3fc0、thunk_FUN_001af08c，使用字符串 "Set-Cookie:"，并访问全局量 DAT_003624ec，根据条件分支处理。
// 名称：FUN_001a4f58
// 地址：0x1a4f58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a4f58(int param_1,char *param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  FILE *__stream;
  char *pcVar6;

  if (param_3 == 0) {
    iVar3 = (*DAT_003624ec)(1,0x414);
    if (iVar3 == 0) {
      return 0;
    }
    if (param_2 != (char *)0x0) {
      iVar4 = (*DAT_003624e8)(param_2);
      *(int *)(iVar3 + 0x400) = iVar4;
      if (iVar4 == 0) {
LAB_001a5098:
        (*DAT_003624e0)(0);
        FUN_001a4f08(iVar3);
        return 0;
      }
      *(undefined1 *)(iVar3 + 0x404) = 0;
      goto LAB_001a4fa0;
    }
    iVar4 = (*DAT_003624e8)(&DAT_002d02bc);
    *(int *)(iVar3 + 0x400) = iVar4;
    if (iVar4 == 0) goto LAB_001a5098;
    *(undefined1 *)(iVar3 + 0x404) = 0;
  }
  else {
    *(undefined1 *)(param_3 + 0x404) = 0;
    iVar3 = param_3;
    if (param_2 != (char *)0x0) {
LAB_001a4fa0:
      if (*param_2 == '-') {
        if (param_2[1] != '\0') goto LAB_001a5086;
        bVar2 = false;
        __stream = stdin;
      }
      else {
        if (*param_2 == '\0') goto LAB_001a5062;
LAB_001a5086:
        bVar2 = true;
        __stream = fopen64(param_2,"r");
      }
      *(undefined1 *)(iVar3 + 0x40c) = param_4;
      if (__stream != (FILE *)0x0) {
        pcVar5 = (char *)(*DAT_003624dc)(5000);
        if (pcVar5 == (char *)0x0) {
          (*DAT_003624e0)();
          if (param_3 == 0) {
            FUN_001a4f08(iVar3);
          }
          if (bVar2) {
            fclose(__stream);
            return 0;
          }
          return 0;
        }
        iVar4 = FUN_001b3fc0(pcVar5,5000,__stream);
        while (iVar4 != 0) {
          iVar4 = thunk_FUN_001af08c("Set-Cookie:",pcVar5,0xb);
          pcVar6 = pcVar5 + 0xb;
          if (iVar4 == 0) {
            pcVar6 = pcVar5;
          }
          cVar1 = *pcVar6;
          while ((cVar1 != '\0' && (cVar1 == '\t' || cVar1 == ' '))) {
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
          }
          FUN_001a3e34(param_1,iVar3,iVar4 != 0,1,pcVar6,0,0,1);
          iVar4 = FUN_001b3fc0(pcVar5,5000,__stream);
        }
        (*DAT_003624e0)(pcVar5);
        FUN_001a3ae0(iVar3);
        if (bVar2) {
          fclose(__stream);
        }
      }
      goto LAB_001a5066;
    }
  }
LAB_001a5062:
  *(undefined1 *)(iVar3 + 0x40c) = param_4;
LAB_001a5066:
  *(undefined1 *)(iVar3 + 0x404) = 1;
  if (param_1 != 0) {
    *(byte *)(param_1 + 0xe65) = *(byte *)(param_1 + 0xe65) | 0x40;
  }
  return iVar3;
}
