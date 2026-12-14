// 功能：实现 __bt_stack_log_print：输出日志或调试信息；调用 malloc、memset、vsnprintf、strstr、__android_log_print，使用字符串 "vsnprintf return fail,ret:%d"，并访问全局量 DAT_00021044，根据条件分支处理。
// 名称：__bt_stack_log_print
// 地址：0x10670
// 组件：libbt_log.so
// 反编译器：Ghidra 12.2

void __bt_stack_log_print(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *__arg;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_00021044 < param_1) {
    return;
  }
  __arg = &uStack_8;
  iVar4 = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(0x200);
  if (__s == (char *)0x0) {
    return;
  }
  memset(__s,0,0x200);
  iVar1 = vsnprintf(__s,0x200,param_2,__arg);
  if (iVar1 < 0) {
    pcVar3 = "vsnprintf return fail,ret:%d";
  }
  else {
    pcVar3 = strstr(__s,"%s");
    if (pcVar3 == (char *)0x0) {
      if (param_1 == 4) {
        uVar2 = 5;
      }
      else if (param_1 == 6) {
        uVar2 = 3;
      }
      else if (param_1 == 3) {
        uVar2 = 6;
      }
      else {
        uVar2 = 4;
      }
      __android_log_print(uVar2,"BT_UTIL_LOG",__s);
      goto LAB_000106bc;
    }
    __android_log_print(6,"BT_UTIL_LOG","print strings have %%s string.So it use vprintf .\n ");
    iVar1 = vprintf(param_2,__arg);
    if (-1 < iVar1) goto LAB_000106bc;
    pcVar3 = "vprintf return fail,ret:%d";
  }
  __android_log_print(6,"BT_UTIL_LOG",pcVar3,iVar1,iVar4,__arg,param_3);
LAB_000106bc:
  free(__s);
  return;
}
