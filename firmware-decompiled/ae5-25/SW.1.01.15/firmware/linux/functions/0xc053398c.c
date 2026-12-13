// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：strlcpy
// 地址：0xc053398c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint strlcpy(void *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  size_t __n;

  uVar2 = 0;
  if (*param_2 != '\0') {
    pcVar1 = param_2;
    do {
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    uVar2 = (int)pcVar1 - (int)param_2;
  }
  if (param_3 != 0) {
    if (uVar2 < param_3) {
      __n = uVar2;
    }
    else {
      __n = param_3 - 1;
    }
    mmiocpy(param_1,param_2,__n);
    *(undefined1 *)((int)param_1 + __n) = 0;
  }
  return uVar2;
}
