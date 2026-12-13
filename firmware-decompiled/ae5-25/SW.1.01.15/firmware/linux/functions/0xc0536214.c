// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：vscnprintf
// 地址：0xc0536214
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vscnprintf(char *param_1,size_t param_2,char *param_3,__gnuc_va_list param_4)

{
  uint uVar1;

  uVar1 = vsnprintf(param_1,param_2,param_3,param_4);
  if ((uVar1 < param_2) || (uVar1 = param_2 - 1, param_2 != 0)) {
    return uVar1;
  }
  return 0;
}
