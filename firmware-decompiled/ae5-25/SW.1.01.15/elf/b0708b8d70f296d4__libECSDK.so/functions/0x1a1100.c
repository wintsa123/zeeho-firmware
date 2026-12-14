// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a1100
// 地址：0x1a1100
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a1100(char *param_1,char *param_2,char *param_3,int param_4,char param_5)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;

  pcVar1 = strstr(param_1,param_2);
  uVar3 = 0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_2);
    cVar4 = pcVar1[sVar2];
    pcVar1 = pcVar1 + sVar2;
    if (param_5 != cVar4 && cVar4 != '\0') {
      pcVar5 = param_3 + param_4 + -1;
      pcVar6 = param_3;
      do {
        param_3 = pcVar6 + 1;
        *pcVar6 = cVar4;
        pcVar1 = pcVar1 + 1;
        cVar4 = *pcVar1;
        if (cVar4 == param_5 || cVar4 == '\0') break;
        pcVar6 = param_3;
      } while (param_3 != pcVar5);
    }
    uVar3 = 1;
    *param_3 = '\0';
  }
  return uVar3;
}
