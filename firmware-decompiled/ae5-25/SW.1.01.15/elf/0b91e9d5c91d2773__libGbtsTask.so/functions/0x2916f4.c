// 功能：将调用转交给 vsnprintf。
// 名称：CsrVsnprintf
// 地址：0x2916f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00291716) */

void CsrVsnprintf(char *param_1,size_t param_2,char *param_3,__gnuc_va_list param_4)

{
  vsnprintf(param_1,param_2,param_3,param_4);
  return;
}
