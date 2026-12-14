// 功能：实现 direct_thread_add_init_handler：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、direct_mutex_lock、direct_mutex_unlock，使用字符串 "direct_thread_add_init_handler"，并访问全局量 DAT_00036464，根据条件分支处理。
// 名称：direct_thread_add_init_handler
// 地址：0x1e718
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void * direct_thread_add_init_handler
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;

  pvVar2 = direct_calloc(1,0x18);
  if (pvVar2 == (void *)0x0) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn("direct_thread_add_init_handler","thread.c",0x52,"out of memory",param_4)
      ;
    }
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x10) = param_1;
    *(undefined4 *)((int)pvVar2 + 0x14) = param_2;
    direct_mutex_lock(&DAT_00036464);
    pvVar1 = DAT_0003647c;
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    if (pvVar1 == (void *)0x0) {
      *(void **)((int)pvVar2 + 8) = pvVar2;
      DAT_0003647c = pvVar2;
    }
    else {
      iVar3 = *(int *)((int)pvVar1 + 8);
      *(int *)((int)pvVar2 + 8) = iVar3;
      *(void **)((int)pvVar1 + 8) = pvVar2;
      *(void **)(iVar3 + 4) = pvVar2;
    }
    direct_mutex_unlock(&DAT_00036464);
  }
  return pvVar2;
}
