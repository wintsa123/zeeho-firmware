// 功能：调用 vsnprintf 并返回其结果。
// 名称：FUN_00386160
// 地址：0x386160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00386160(char *param_1,__gnuc_va_list param_2)

{
  int iVar1;

  iVar1 = vsnprintf((char *)0x0,0,param_1,param_2);
  return iVar1;
}
