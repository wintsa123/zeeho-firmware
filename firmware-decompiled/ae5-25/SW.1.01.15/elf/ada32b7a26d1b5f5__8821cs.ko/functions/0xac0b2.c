// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：hal_btcoex_GetDBG
// 地址：0xac0b2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int hal_btcoex_GetDBG(undefined4 param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  char *__s;
  uint __maxlen;

  if (param_3 == 0 || param_2 == (char *)0x0) {
    return 0;
  }
  snprintf(param_2,param_3,"#define DBG\t%d\n",1);
  __s = param_2;
  if (0xe < param_3) {
    __s = param_2 + 0xe;
    __maxlen = param_3 - 0xe;
    uVar1 = snprintf(__s,__maxlen,"BTCOEX Debug Setting:\n");
    if (uVar1 < __maxlen && -1 < (int)uVar1) {
      __s = __s + uVar1;
      uVar2 = snprintf(__s,__maxlen - uVar1,"COMP_COEX: 0x%08X\n\n",GLBtcDbgType);
      if (uVar2 < __maxlen - uVar1 && -1 < (int)uVar2) {
        __s = __s + uVar2;
      }
    }
  }
  return (int)__s - (int)param_2;
}
