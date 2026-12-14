// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa0c、FUN_0001fbd8、FUN_0001fa78，操作全局量 LAB_0001b1da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b16c
// 地址：0x1b16c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b16c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  if (param_1 != (char *)0x0) {
    cVar7 = *param_1;
    uVar6 = 0;
    bVar8 = cVar7 == '^';
    if (bVar8) {
      cVar7 = param_1[1];
      param_1 = param_1 + 1;
    }
    while (cVar7 != '\0') {
      if (cVar7 == '*') {
        pcVar5 = param_1 + 1;
        uVar6 = 1;
        pcVar4 = param_2;
      }
      else {
        if (cVar7 == '$') {
          if (*param_2 == '\0') {
            return 1;
          }
          return uVar6;
        }
        if (*param_2 == '\0') {
          return 0;
        }
        pcVar1 = (char *)FUN_0001fa0c(param_1,0x2a);
        pcVar5 = (char *)FUN_0001fa0c(param_1,0x24);
        if (pcVar1 == (char *)0x0) {
          if (pcVar5 != (char *)0x0) goto LAB_0001b1da;
          pcVar2 = (char *)FUN_0001fbd8(param_2,param_1);
          iVar3 = FUN_0001fa78(param_1);
          pcVar4 = pcVar2 + iVar3;
        }
        else if (pcVar5 == (char *)0x0 || pcVar1 <= pcVar5) {
          *pcVar1 = '\0';
          if (pcVar1 == pcVar5) {
            cVar7 = '$';
          }
          else {
            cVar7 = '*';
          }
          pcVar2 = (char *)FUN_0001fbd8(param_2,param_1);
          iVar3 = FUN_0001fa78(param_1);
          *pcVar1 = cVar7;
          pcVar4 = pcVar2 + iVar3;
          pcVar5 = pcVar1;
        }
        else {
LAB_0001b1da:
          *pcVar5 = '\0';
          pcVar2 = (char *)FUN_0001fbd8(param_2,param_1);
          iVar3 = FUN_0001fa78(param_1);
          *pcVar5 = '$';
          pcVar4 = pcVar2 + iVar3;
        }
        if (pcVar2 == (char *)0x0) {
          return 0;
        }
        if (param_2 == pcVar2) {
          bVar8 = false;
        }
        if (bVar8) {
          return 0;
        }
        uVar6 = 0;
        if (pcVar5 == (char *)0x0) {
          return 1;
        }
      }
      bVar8 = false;
      param_1 = pcVar5;
      param_2 = pcVar4;
      cVar7 = *pcVar5;
    }
  }
  return 1;
}
