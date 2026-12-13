// 功能：功能未能确认；可见对 ft_mem_qalloc 的调用。
// 名称：ft_mem_alloc
// 地址：0x1aa00
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void * ft_mem_alloc(undefined4 param_1,size_t param_2,int *param_3)

{
  void *__s;
  int local_14;

  __s = (void *)ft_mem_qalloc(param_1,param_2,&local_14);
  if (local_14 == 0 && 0 < (int)param_2) {
    memset(__s,0,param_2);
    *param_3 = local_14;
    return __s;
  }
  *param_3 = local_14;
  return __s;
}
