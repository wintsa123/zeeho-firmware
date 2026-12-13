// 功能：功能未能确认；函数体调用了 FUN_000ecaac。
// 名称：FUN_000ecd5c
// 地址：0xecd5c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000ecd5c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if ((param_2 == (char *)0x0) ||
     ((((*param_2 != '_' || (param_2[1] != 'T')) ||
       (pcVar1 = (char *)FUN_000ecaac(), pcVar1 == (char *)0x0)) &&
      (pcVar1 = (char *)__cxa_demangle(param_2,0,0,0,param_4), pcVar1 == (char *)0x0)))) {
    return param_2;
  }
  return pcVar1;
}
