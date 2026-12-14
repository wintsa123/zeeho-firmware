// 功能：实现 gcoOS_SetDebugFile：输出日志或调试信息；调用 fopen、syscall、pthread_mutex_init、pthread_mutex_lock、fclose，使用字符串 "ERROR: Not enough dump file buffers. Buffer n…"，并访问全局量 DAT_00055654，根据条件分支处理。
// 名称：gcoOS_SetDebugFile
// 地址：0x35210
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

FILE * gcoOS_SetDebugFile(char *param_1)

{
  long lVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  FILE *__stream;
  FILE *pFVar5;

  if (param_1 == (char *)0x0) {
    return (FILE *)0x0;
  }
  pFVar2 = fopen(param_1,"a");
  if (pFVar2 == (FILE *)0x0) {
    return (FILE *)0x0;
  }
  lVar1 = syscall(0xe0);
  if (DAT_00055654 == 0) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_00055658,(pthread_mutexattr_t *)0x0);
    DAT_00055654 = 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00055658);
  iVar4 = DAT_00055670;
  if (DAT_0005557c == 0) {
    if (DAT_00055670 == 0x10) goto LAB_00034f0c;
    DAT_0005557c = 1;
    iVar3 = DAT_00055670 * 2;
    DAT_00055670 = DAT_00055670 + 1;
    (&DAT_00055580)[iVar3] = pFVar2;
    (&DAT_00055584)[iVar4 * 2] = lVar1;
  }
  else {
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      if ((&DAT_00055584)[iVar3 * 2] == lVar1) {
        __stream = (FILE *)(&DAT_00055580)[iVar3 * 2];
        pFVar5 = __stream;
        if (__stream != (FILE *)0x0 && __stream != pFVar2) {
          pFVar5 = (FILE *)0x0;
          fclose(__stream);
        }
        (&DAT_00055580)[iVar3 * 2] = pFVar2;
        goto LAB_00034e9e;
      }
    } while (iVar4 != DAT_0005557c);
    if (DAT_00055670 == 0x10) {
LAB_00034f0c:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00055658);
      gcoOS_Print("ERROR: Not enough dump file buffers. Buffer num = %d",0x10);
      return (FILE *)0x0;
    }
    (&DAT_00055580)[DAT_00055670 * 2] = pFVar2;
    (&DAT_00055584)[DAT_00055670 * 2] = lVar1;
    if (iVar4 == 0x10) {
      pFVar5 = (FILE *)0x0;
      DAT_00055670 = DAT_00055670 + 1;
      goto LAB_00034e9e;
    }
    DAT_0005557c = iVar3 + 2;
    DAT_00055670 = DAT_00055670 + 1;
  }
  pFVar5 = (FILE *)0x0;
LAB_00034e9e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00055658);
  return pFVar5;
}
