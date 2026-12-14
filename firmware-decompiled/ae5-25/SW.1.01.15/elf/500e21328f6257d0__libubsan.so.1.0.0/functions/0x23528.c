// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "<null>"，并访问全局量 LAB_0002356a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023528
// 地址：0x23528
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_00023528(int *param_1,char *param_2,int param_3,int param_4,char *param_5)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;

  if (param_5 == (char *)0x0) {
    cVar6 = '<';
    param_5 = "<null>";
  }
  else {
    cVar6 = *param_5;
    if (cVar6 == '\0') {
      pcVar2 = (char *)0x0;
      iVar5 = 0;
      goto LAB_0002356a;
    }
  }
  if (param_4 == 0) {
    pcVar2 = (char *)0x0;
    iVar5 = 0;
  }
  else {
    pcVar7 = param_5 + param_4;
    pcVar3 = (char *)*param_1;
    iVar5 = 1 - (int)param_5;
    do {
      if (pcVar3 < param_2) {
        *pcVar3 = cVar6;
      }
      pcVar2 = param_5 + iVar5;
      if (pcVar3 < param_2) {
        pcVar3 = (char *)(*param_1 + 1);
        *param_1 = (int)pcVar3;
      }
      param_5 = param_5 + 1;
      cVar6 = *param_5;
    } while ((cVar6 != '\0') && (param_5 != pcVar7));
    iVar5 = -(int)pcVar2;
  }
LAB_0002356a:
  if (param_3 < iVar5) {
    pcVar7 = (char *)*param_1;
    pcVar3 = pcVar2;
    do {
      pcVar4 = pcVar7;
      if (pcVar7 < param_2) {
        *pcVar7 = ' ';
        pcVar4 = (char *)*param_1;
      }
      pcVar3 = pcVar3 + 1;
      bVar1 = pcVar7 < param_2;
      pcVar7 = pcVar4;
      if (bVar1) {
        pcVar7 = pcVar4 + 1;
        *param_1 = (int)pcVar7;
      }
    } while (param_3 < -(int)pcVar3);
    iVar5 = ~(uint)pcVar2 - param_3;
    if ((int)~(uint)pcVar2 < param_3) {
      iVar5 = 0;
    }
    pcVar2 = pcVar2 + iVar5 + 1;
  }
  return pcVar2;
}
