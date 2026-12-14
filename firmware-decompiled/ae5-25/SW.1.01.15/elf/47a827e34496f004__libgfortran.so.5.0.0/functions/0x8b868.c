// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、memcpy、_gfortran_generate_error，使用字符串 "Unexpected element \'%c\' in format "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008b868
// 地址：0x8b868
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008b868(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  size_t __n;
  int iVar4;
  char *pcVar5;
  char acStack_144 [300];

  iVar4 = *(int *)(param_1 + 0xf0);
  if (param_2 == 0) {
    pcVar5 = *(char **)(param_1 + 0x34);
  }
  else {
    pcVar5 = *(char **)(param_2 + 0xc);
  }
  if (param_3 == "Unexpected element \'%c\' in format\n") {
    snprintf(acStack_144,300,"Unexpected element \'%c\' in format\n",*(uchar *)(iVar4 + 0xc));
  }
  else {
    snprintf(acStack_144,300,"%s\n",param_3);
  }
  __n = *(size_t *)(param_1 + 0x38);
  if (*(int *)(iVar4 + 0x1c) == 0) {
    sVar1 = *(size_t *)(iVar4 + 0x18);
  }
  else {
    sVar1 = strlen(pcVar5);
  }
  iVar4 = __n - sVar1;
  sVar1 = strlen(acStack_144);
  if (0x4f < (int)__n) {
    __n = 0x50;
  }
  pcVar5 = acStack_144 + sVar1;
  if (*(void **)(param_1 + 0x34) != (void *)0x0) {
    memcpy(pcVar5,*(void **)(param_1 + 0x34),__n);
  }
  pcVar2 = pcVar5 + __n + 1;
  pcVar5[__n] = '\n';
  if (1 < iVar4) {
    pcVar3 = pcVar2;
    do {
      pcVar2 = pcVar3 + 1;
      *pcVar3 = ' ';
      pcVar3 = pcVar2;
    } while (pcVar2 != pcVar5 + iVar4 + __n);
  }
  *pcVar2 = '^';
  pcVar2[1] = '\0';
  _gfortran_generate_error(param_1,0x138e,acStack_144);
  return;
}
