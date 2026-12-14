// 功能：实现 direct_log_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、direct_recursive_mutex_init、direct_log_init、direct_mutex_deinit，使用字符串 "direct_log_create"，根据条件分支处理，读写参数对象字段。
// 名称：direct_log_create
// 地址：0x18d3c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_log_create(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *__ptr;
  int iVar1;

  __ptr = direct_calloc(1,0x30);
  if (__ptr == (void *)0x0) {
    direct_messages_warn("direct_log_create","log.c",0x58,"out of memory");
    return 0x192fa3b2;
  }
  *(undefined4 *)((int)__ptr + 4) = param_1;
  direct_recursive_mutex_init((int)__ptr + 8);
  iVar1 = direct_log_init(__ptr,param_2);
  if (iVar1 == 0) {
    *param_3 = __ptr;
    return 0;
  }
  direct_mutex_deinit((int)__ptr + 8);
  direct_free(__ptr);
  return iVar1;
}
