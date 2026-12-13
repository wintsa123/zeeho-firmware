// 功能：打开文件流 并返回调用结果。
// 名称：FUN_0038905c
// 地址：0x38905c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

FILE * FUN_0038905c(char *param_1,char *param_2)

{
  FILE *pFVar1;

  pFVar1 = fopen(param_1,param_2);
  return pFVar1;
}
