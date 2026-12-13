// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0016fdac
// 地址：0x16fdac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0016fdac(char *param_1,char *param_2,void *param_3,char *param_4,uint param_5)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  uint uVar3;
  char *__n;

  __s1 = param_1;
  __n = param_2;
  if (((param_5 & 0x8000) != 0) && (param_4 < param_2)) {
    pcVar2 = param_1;
    do {
      __s1 = pcVar2 + 1;
      if (*pcVar2 == '.') {
        uVar3 = (param_5 & 0x1f) >> 4;
      }
      else {
        uVar3 = 0;
      }
      __n = param_1 + ((int)param_2 - (int)__s1);
      if (*pcVar2 == '\0') {
        return false;
      }
      if (uVar3 != 0) {
        return false;
      }
      pcVar2 = __s1;
    } while (__s1 != param_1 + ((int)param_2 - (int)param_4));
  }
  if (param_4 == __n) {
    iVar1 = memcmp(__s1,param_3,(size_t)__n);
    return iVar1 == 0;
  }
  return false;
}
