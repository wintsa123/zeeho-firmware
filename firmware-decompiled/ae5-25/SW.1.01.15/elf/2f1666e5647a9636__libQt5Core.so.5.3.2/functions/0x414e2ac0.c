// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：qstrncpy
// 地址：0x414e2ac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrncpy(char*, char const*, unsigned int) */

char * qstrncpy(char *param_1,char *param_2,uint param_3)

{
  if (param_2 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else if ((param_1 != (char *)0x0) && (strncpy(param_1,param_2,param_3), param_3 != 0)) {
    param_1[param_3 - 1] = '\0';
  }
  return param_1;
}
