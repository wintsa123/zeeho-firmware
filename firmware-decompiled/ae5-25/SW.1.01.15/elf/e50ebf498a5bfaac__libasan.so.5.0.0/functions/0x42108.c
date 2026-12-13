// 功能：功能未能确认；可见返回表达式 param_1 + 1。
// 名称：FUN_00042108
// 地址：0x42108
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00042108(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_000e2bc8("jztLq",*param_1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *param_2 = *param_1;
    return param_1 + 1;
  }
  if (*param_1 == 'h') {
    *param_2 = 'h';
    cVar2 = param_1[1];
    if (cVar2 != 'h') goto LAB_00042148;
  }
  else {
    if (*param_1 != 'l') {
      return param_1;
    }
    *param_2 = 'l';
    cVar2 = param_1[1];
    if (cVar2 != 'l') {
LAB_00042148:
      return param_1 + 1;
    }
  }
  param_2[1] = cVar2;
  return param_1 + 2;
}
