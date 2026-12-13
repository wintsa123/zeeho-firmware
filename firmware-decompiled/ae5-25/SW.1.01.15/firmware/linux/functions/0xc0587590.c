// 功能：功能未能确认；可见对 vsnprintf、devm_kmalloc 的调用。
// 名称：devm_kvasprintf
// 地址：0xc0587590
// 组件：Linux
// 反编译器：Ghidra 12.2

char * devm_kvasprintf(undefined4 param_1,undefined4 param_2,char *param_3,__gnuc_va_list param_4)

{
  int iVar1;
  char *__s;

  iVar1 = vsnprintf((char *)0x0,0,param_3,param_4);
  __s = (char *)devm_kmalloc(param_1,iVar1 + 1U,param_2);
  if (__s != (char *)0x0) {
    vsnprintf(__s,iVar1 + 1U,param_3,param_4);
  }
  return __s;
}
