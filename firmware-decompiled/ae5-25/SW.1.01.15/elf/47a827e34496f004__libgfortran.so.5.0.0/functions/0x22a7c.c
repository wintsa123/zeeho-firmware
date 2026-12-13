// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00022a7c
// 地址：0x22a7c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00022a7c(void *param_1,uint param_2,char *param_3)

{
  size_t __n;

  __n = strlen(param_3);
  if (__n < param_2) {
    memcpy(param_1,param_3,__n);
    memset((void *)((int)param_1 + __n),0x20,param_2 - __n);
    return __n;
  }
  memcpy(param_1,param_3,param_2);
  return param_2;
}
