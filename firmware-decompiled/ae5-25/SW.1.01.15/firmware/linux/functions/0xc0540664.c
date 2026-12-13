// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：devm_gen_pool_match
// 地址：0xc0540664
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_gen_pool_match(undefined4 param_1,int *param_2,char *param_3)

{
  char *__s1;

  __s1 = *(char **)(*param_2 + 0x14);
  if (param_3 != (char *)0x0) {
    if (__s1 == (char *)0x0) {
      return false;
    }
    __s1 = (char *)strcmp(__s1,param_3);
  }
  return __s1 == (char *)0x0;
}
