// 功能：功能未能确认；可见对 software_udf、mmiocpy 的调用。
// 名称：strlcat
// 地址：0xc0533b84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint strlcat(char *param_1,char *param_2,uint param_3)

{
  code *pcVar1;
  char *pcVar2;
  uint __n;
  char *__dest;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  __dest = param_1;
  if (*param_1 != '\0') {
    do {
      __dest = __dest + 1;
    } while (*__dest != '\0');
    uVar3 = (int)__dest - (int)param_1;
  }
  if (*param_2 == '\0') {
    __n = 0;
    uVar4 = uVar3;
  }
  else {
    pcVar2 = param_2;
    do {
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    __n = (int)pcVar2 - (int)param_2;
    uVar4 = uVar3 + __n;
  }
  if (param_3 <= uVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0533bd0);
    (*pcVar1)();
  }
  if (param_3 - uVar3 <= __n) {
    __n = (param_3 - uVar3) - 1;
  }
  mmiocpy(__dest,param_2,__n);
  __dest[__n] = '\0';
  return uVar4;
}
