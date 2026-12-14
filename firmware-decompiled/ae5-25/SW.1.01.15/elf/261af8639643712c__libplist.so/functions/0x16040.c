// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00015550、FUN_00015860、malloc、FUN_00015878、strncmp，使用字符串 "-->"，并访问全局量 LAB_00016082，根据条件分支处理。
// 名称：FUN_00016040
// 地址：0x16040
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int * FUN_00016040(int *param_1,char *param_2,size_t param_3,int param_4,int *param_5)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;

  if (param_4 != 0) {
    FUN_00015550();
  }
  piVar5 = (int *)0x0;
  while( true ) {
    iVar6 = *param_1;
    FUN_00015860(param_1,0x3c);
    pcVar7 = (char *)*param_1;
    pcVar4 = (char *)param_1[1];
    if (((pcVar4 <= pcVar7) || (*pcVar7 != '<')) ||
       (*param_1 = (int)(pcVar7 + 1), pcVar4 <= pcVar7 + 1)) goto LAB_00016082;
    if (pcVar7[1] != '!') break;
    *param_1 = (int)(pcVar7 + 2);
    if (pcVar4 + -1 <= pcVar7 + 2) goto LAB_00016082;
    if (pcVar7[2] == '-') {
      if (pcVar7[3] != '-') goto LAB_000161d8;
      if (piVar5 == (int *)0x0) {
        if (param_5 != (int *)0x0) {
          *param_5 = iVar6;
          param_5[3] = 0;
          param_5[1] = (int)pcVar7 - iVar6;
          param_5[2] = 0;
        }
        piVar5 = param_5;
      }
      else {
        piVar1 = malloc(0x10);
        *piVar1 = iVar6;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[1] = (int)pcVar7 - iVar6;
        piVar5[3] = (int)piVar1;
        piVar5 = piVar1;
      }
      *param_1 = *param_1 + 2;
      FUN_00015878(param_1,&DAT_00017af5,3,0);
      pcVar4 = (char *)*param_1;
      if (((char *)(param_1[1] - 3U) < pcVar4) || (iVar6 = strncmp(pcVar4,"-->",3), iVar6 != 0))
      goto LAB_00016082;
      *param_1 = (int)(pcVar4 + 3);
    }
    else {
      if (pcVar7[2] != '[') goto LAB_000161d8;
      pcVar2 = pcVar7 + 3;
      *param_1 = (int)pcVar2;
      if (pcVar4 + -8 <= pcVar2) goto LAB_00016082;
      iVar3 = strncmp(pcVar2,"CDATA[",6);
      if (iVar3 != 0) goto LAB_000161d8;
      iVar3 = (int)pcVar7 - iVar6;
      if (0 < iVar3) {
        if (piVar5 == (int *)0x0) {
          if (param_5 != (int *)0x0) {
            *param_5 = iVar6;
            param_5[1] = iVar3;
            param_5[2] = 0;
            param_5[3] = 0;
          }
          piVar5 = param_5;
        }
        else {
          piVar1 = malloc(0x10);
          piVar5[3] = (int)piVar1;
          *piVar1 = iVar6;
          piVar1[1] = iVar3;
          piVar1[2] = 0;
          piVar1[3] = 0;
          piVar5 = piVar1;
        }
      }
      iVar6 = *param_1 + 6;
      *param_1 = iVar6;
      FUN_00015878(param_1,&DAT_00017b00,3,0);
      pcVar4 = (char *)*param_1;
      if (((char *)(param_1[1] - 3U) < pcVar4) || (iVar3 = strncmp(pcVar4,"]]>",3), iVar3 != 0))
      goto LAB_00016082;
      if (piVar5 == (int *)0x0) {
        if (param_5 != (int *)0x0) {
          *param_5 = iVar6;
          param_5[2] = 1;
          param_5[3] = 0;
          param_5[1] = (int)pcVar4 - iVar6;
        }
        piVar5 = param_5;
      }
      else {
        piVar1 = malloc(0x10);
        *piVar1 = iVar6;
        piVar1[2] = 1;
        piVar1[3] = 0;
        piVar1[1] = (int)pcVar4 - iVar6;
        piVar5[3] = (int)piVar1;
        piVar5 = piVar1;
      }
      *param_1 = *param_1 + 3;
    }
  }
  if (pcVar7[1] == '/') {
    pcVar2 = pcVar7 + 2;
    *param_1 = (int)pcVar2;
    if ((pcVar2 < pcVar4 + -param_3) && (iVar3 = strncmp(pcVar2,param_2,param_3), iVar3 == 0)) {
      *param_1 = (int)(pcVar2 + param_3);
      FUN_00015550(param_1);
      pcVar4 = (char *)*param_1;
      if ((pcVar4 < (char *)param_1[1]) && (*pcVar4 == '>')) {
        *param_1 = (int)(pcVar4 + 1);
        iVar3 = (int)pcVar7 - iVar6;
        if (iVar3 < 1) {
          return param_5;
        }
        if (piVar5 != (int *)0x0) {
          piVar1 = malloc(0x10);
          *piVar1 = iVar6;
          piVar1[1] = iVar3;
          piVar1[2] = 0;
          piVar1[3] = 0;
          piVar5[3] = (int)piVar1;
          return param_5;
        }
        if (param_5 == (int *)0x0) {
          return (int *)0x0;
        }
        *param_5 = iVar6;
        param_5[1] = iVar3;
        param_5[2] = 0;
        param_5[3] = 0;
        return param_5;
      }
    }
  }
  else {
LAB_000161d8:
    FUN_000158ca(param_1,&DAT_00017b04,5,1);
  }
LAB_00016082:
  param_1[2] = param_1[2] + 1;
  return (int *)0x0;
}
