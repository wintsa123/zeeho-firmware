// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050924
// 地址：0x50924
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00050924(char *param_1,char *param_2,undefined1 *param_3,int param_4,char param_5)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;

  pcVar1 = strstr(param_1,param_2);
  uVar4 = 0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_2);
    cVar5 = pcVar1[sVar2];
    pcVar1 = pcVar1 + sVar2;
    if (param_5 != cVar5 && cVar5 != '\0') {
      pcVar3 = param_3 + -1;
      pcVar7 = pcVar1 + param_4 + -1;
      iVar6 = 1 - (int)pcVar1;
      do {
        pcVar8 = pcVar1 + iVar6;
        pcVar3 = pcVar3 + 1;
        *pcVar3 = cVar5;
        pcVar1 = pcVar1 + 1;
        cVar5 = *pcVar1;
        if (cVar5 == param_5 || cVar5 == '\0') break;
      } while (pcVar1 != pcVar7);
      param_3 = param_3 + (int)pcVar8;
    }
    uVar4 = 1;
    *param_3 = 0;
  }
  return uVar4;
}
