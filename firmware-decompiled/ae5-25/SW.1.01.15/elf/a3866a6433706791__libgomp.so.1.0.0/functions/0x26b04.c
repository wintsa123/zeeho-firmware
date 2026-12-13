// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：omp_get_affinity_format_
// 地址：0x26b04
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

size_t omp_get_affinity_format_(void *param_1,uint param_2)

{
  char *__src;
  size_t __n;

  __src = DAT_00042234;
  __n = strlen(DAT_00042234);
  if (param_2 != 0) {
    if (param_2 <= __n) {
      memcpy(param_1,__src,param_2);
      return __n;
    }
    memcpy(param_1,__src,__n);
    memset((void *)((int)param_1 + __n),0x20,param_2 - __n);
  }
  return __n;
}
