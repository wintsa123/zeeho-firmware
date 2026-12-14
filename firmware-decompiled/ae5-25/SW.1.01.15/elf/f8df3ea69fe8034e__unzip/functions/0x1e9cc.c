// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __ctype_get_mb_cur_max、malloc、wctomb、FUN_0001e91c、strcat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e9cc
// 地址：0x1e9cc
// 组件：unzip
// 反编译器：Ghidra 12.2

void * FUN_0001e9cc(int *param_1,int param_2)

{
  size_t sVar1;
  char *__dest;
  char *pcVar2;
  void *__dest_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  wchar_t *pwVar6;
  char local_24 [12];

  sVar1 = __ctype_get_mb_cur_max();
  if (*param_1 == 0) {
    __dest = malloc(1);
    if (__dest == (char *)0x0) {
      return (void *)0x0;
    }
    *__dest = '\0';
    wctomb((char *)0x0,L'a');
  }
  else {
    piVar3 = param_1;
    iVar5 = 0;
    do {
      iVar4 = iVar5;
      piVar3 = piVar3 + 1;
      iVar5 = iVar4 + 1;
    } while (*piVar3 != 0);
    if ((int)sVar1 < 8) {
      sVar1 = 8;
    }
    __dest = malloc(iVar5 * sVar1 + 1);
    if (__dest == (char *)0x0) {
      return (void *)0x0;
    }
    *__dest = '\0';
    pwVar6 = param_1 + -1;
    wctomb((char *)0x0,L'a');
    if (param_2 == 0) {
      do {
        pwVar6 = pwVar6 + 1;
        sVar1 = wctomb(local_24,*pwVar6);
        if ((int)sVar1 < 1) {
          pcVar2 = (char *)FUN_0001e91c(*pwVar6);
          strcat(__dest,pcVar2);
          free(pcVar2);
        }
        else {
          strncat(__dest,local_24,sVar1);
        }
      } while (param_1 + iVar4 != pwVar6);
    }
    else {
      do {
        pwVar6 = pwVar6 + 1;
        iVar5 = wctomb(local_24,*pwVar6);
        if ((iVar5 == 1) && (-1 < local_24[0])) {
          strncat(__dest,local_24,1);
        }
        else {
          pcVar2 = (char *)FUN_0001e91c(*pwVar6);
          strcat(__dest,pcVar2);
          free(pcVar2);
        }
      } while (pwVar6 != param_1 + iVar4);
    }
  }
  sVar1 = strlen(__dest);
  __dest_00 = malloc(sVar1 + 1);
  if (__dest_00 != (void *)0x0) {
    memcpy(__dest_00,__dest,sVar1 + 1);
  }
  free(__dest);
  return __dest_00;
}
