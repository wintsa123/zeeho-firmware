// 功能：实现 PropertyLogTypeVNL：输出日志或调试信息；调用 malloc、vsnprintf、__android_log_print、free，使用字符串 "%s"，并访问全局量 DAT_00011d40，根据条件分支处理。
// 名称：PropertyLogTypeVNL
// 地址：0x11790
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

void PropertyLogTypeVNL(undefined4 param_1,int param_2,char *param_3,__gnuc_va_list param_4)

{
  char *__s;
  undefined4 uVar1;

  if ((*(int *)(&DAT_00011d40 + param_2 * 4) == 0) || (__s = malloc(500), __s == (char *)0x0)) {
    return;
  }
  vsnprintf(__s,500,param_3,param_4);
  if (param_2 != 1) {
    if (param_2 == 2) {
      uVar1 = 5;
      goto LAB_000117d2;
    }
    if (param_2 == 0) {
      uVar1 = 6;
      goto LAB_000117d2;
    }
  }
  uVar1 = 4;
LAB_000117d2:
  __android_log_print(uVar1,param_1,"%s",__s);
  free(__s);
  return;
}
