// 功能：将调用转交给 qsort_r。
// 名称：qsort
// 地址：0x41d985d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort_r(__base,__nmemb,__size,(__compar_d_fn_t)__compar,(void *)0x0);
  return;
}
