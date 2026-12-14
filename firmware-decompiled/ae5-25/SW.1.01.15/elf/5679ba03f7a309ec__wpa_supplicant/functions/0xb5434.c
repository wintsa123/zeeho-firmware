// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、atoi、FUN_0004ea00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b5434
// 地址：0xb5434
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b5434(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *__s;
  char *pcVar8;

  if (*param_2 == '\0') {
    iVar6 = 0;
    iVar4 = 0;
    iVar2 = 0;
    iVar5 = 0;
  }
  else {
    pcVar8 = param_2;
    pcVar1 = strchr(param_2,0x20);
    if (pcVar1 == (char *)0x0) {
      return 0xffffffff;
    }
    *pcVar1 = '\0';
    iVar2 = atoi(param_2);
    pcVar3 = strchr(pcVar1 + 1,0x20);
    __s = pcVar3;
    if (pcVar3 != (char *)0x0) {
      __s = pcVar3 + 1;
      *pcVar3 = '\0';
    }
    iVar4 = atoi(pcVar1 + 1);
    if (__s == (char *)0x0) {
      iVar6 = 0;
      iVar5 = 0;
      param_2 = pcVar8;
    }
    else {
      pcVar1 = strchr(__s,0x20);
      if (pcVar1 == (char *)0x0) {
        return 0xffffffff;
      }
      *pcVar1 = '\0';
      iVar5 = atoi(__s);
      iVar6 = atoi(pcVar1 + 1);
      param_2 = pcVar8;
    }
  }
  uVar7 = FUN_0004ea00(param_1,iVar2,iVar4,iVar5,iVar6,param_2,param_3);
  return uVar7;
}
