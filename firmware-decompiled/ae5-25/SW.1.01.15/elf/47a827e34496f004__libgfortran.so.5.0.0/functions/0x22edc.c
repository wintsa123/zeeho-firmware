// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000237d0、strcmp，使用字符串 "#%d 0x%lx in %s "，并访问全局量 DAT_000abb28，根据条件分支处理。
// 名称：FUN_00022edc
// 地址：0x22edc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00022edc(int *param_1,undefined4 param_2,int param_3,int param_4,char *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;

  if (param_5 == (char *)0x0) {
    FUN_000237d0("#%d  0x%lx in %s\n",*param_1,param_2,&DAT_000abb28);
    if (param_3 == 0 && param_4 == 0) {
      *param_1 = *param_1 + 1;
      return false;
    }
    if (param_3 == 0) {
      FUN_000237d0("\tat %s:%d\n",&DAT_000abb28,param_4);
      *param_1 = *param_1 + 1;
      return false;
    }
    FUN_000237d0("\tat %s:%d\n",param_3,param_4);
    *param_1 = *param_1 + 1;
    return false;
  }
  cVar2 = *param_5;
  pcVar1 = param_5;
  while (cVar2 == '_') {
    pcVar1 = pcVar1 + 1;
    cVar2 = *pcVar1;
  }
  if (((((cVar2 == 'g') && (pcVar1[1] == 'f')) && (pcVar1[2] == 'o')) &&
      ((pcVar1[3] == 'r' && (pcVar1[4] == 't')))) &&
     ((pcVar1[5] == 'r' && ((pcVar1[6] == 'a' && (pcVar1[7] == 'n')))))) {
    if (pcVar1[8] == '_') {
      return false;
    }
    if ((pcVar1[8] == 'i') && (pcVar1[9] == '_')) {
      return false;
    }
  }
  FUN_000237d0("#%d  0x%lx in %s\n",*param_1,param_2,param_5);
  if (param_3 != 0 || param_4 != 0) {
    if (param_3 == 0) {
      FUN_000237d0("\tat %s:%d\n",&DAT_000abb28,param_4);
      *param_1 = *param_1 + 1;
      goto LAB_00022f1a;
    }
    FUN_000237d0("\tat %s:%d\n",param_3,param_4);
  }
  *param_1 = *param_1 + 1;
LAB_00022f1a:
  iVar3 = strcmp(param_5,"main");
  return iVar3 == 0;
}
