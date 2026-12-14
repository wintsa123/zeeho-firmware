// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、strlen、malloc、snprintf，使用字符串 "%s%s%s"，并访问全局量 DAT_0001ca20，根据条件分支处理。
// 名称：FUN_0001736c
// 地址：0x1736c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_0001736c(undefined4 *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *__s;
  char *__s_00;

  if ((void *)param_1[0x18] != (void *)0x0) {
    if (param_1[0x17] != -4) {
      free((void *)param_1[0x18]);
    }
    param_1[0x18] = 0;
  }
  if ((param_2 != 0) && (param_2 != -5)) {
    *param_1 = 0;
  }
  param_1[0x17] = param_2;
  if ((param_3 != (char *)0x0) && (param_2 != -4)) {
    __s_00 = (char *)param_1[6];
    sVar1 = strlen(__s_00);
    sVar2 = strlen(param_3);
    __s = malloc(sVar2 + sVar1 + 3);
    param_1[0x18] = __s;
    if (__s == (char *)0x0) {
      param_1[0x17] = 0xfffffffc;
    }
    else {
      sVar1 = strlen(__s_00);
      sVar2 = strlen(param_3);
      snprintf(__s,sVar1 + sVar2 + 3,"%s%s%s",__s_00,&DAT_0001ca20,param_3);
    }
  }
  return;
}
