// 功能：实现 core_sprintf：处理相关业务逻辑；调用 strlen、memset、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_sprintf
// 地址：0x33314
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
core_sprintf(undefined4 *param_1,undefined4 *param_2,char *param_3,int *param_4,byte param_5,
            undefined4 param_6)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  size_t sVar5;
  size_t __n;
  int iVar6;
  uint uVar7;
  char *__s;
  uint uVar8;
  int *piVar9;

  sVar2 = strlen(param_3);
  uVar7 = (uint)param_5;
  if (sVar2 < uVar7 << 1) {
    uVar4 = 0xfffffefe;
  }
  else {
    iVar6 = sVar2 + uVar7 * -2;
    piVar9 = param_4;
    while (piVar9 != param_4 + uVar7) {
      pcVar3 = (char *)*piVar9;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      sVar5 = strlen(pcVar3);
      iVar6 = iVar6 + sVar5;
      piVar9 = piVar9 + 1;
    }
    pcVar3 = (char *)(*(code *)*param_1)(iVar6 + 1U,param_6);
    if (pcVar3 == (char *)0x0) {
      uVar4 = 0xfffffdff;
    }
    else {
      memset(pcVar3,0,iVar6 + 1U);
      uVar8 = 0;
      uVar7 = 0;
      while (uVar7 < sVar2) {
        cVar1 = param_3[uVar7];
        if (((cVar1 == '%') && (uVar7 + 1 < sVar2)) && (param_3[uVar7 + 1] == 's')) {
          __s = (char *)param_4[uVar8];
          uVar8 = uVar8 + 1 & 0xff;
          uVar7 = uVar7 + 2 & 0xff;
          if (__s == (char *)0x0) {
            __s = "";
          }
          sVar5 = strlen(pcVar3);
          __n = strlen(__s);
          memcpy(pcVar3 + sVar5,__s,__n);
        }
        else {
          uVar7 = uVar7 + 1 & 0xff;
          sVar5 = strlen(pcVar3);
          pcVar3[sVar5] = cVar1;
        }
      }
      uVar4 = 0;
      *param_2 = pcVar3;
    }
  }
  return uVar4;
}
