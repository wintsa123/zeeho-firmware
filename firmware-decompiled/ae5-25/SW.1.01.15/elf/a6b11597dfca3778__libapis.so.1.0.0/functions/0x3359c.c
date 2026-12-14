// 功能：libcurl 写内存回调：按 size*nmemb realloc 扩展调用方上下文中的缓冲区，追加数据并补 NUL，返回本次字节数。
// 名称：WriteMemoryCallback
// 地址：0x3359c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WriteMemoryCallback(void*, unsigned int, unsigned int, void*) */

size_t WriteMemoryCallback(void *param_1,uint param_2,uint param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  size_t __n;

  __n = param_3 * param_2;
  pvVar1 = realloc(*(void **)param_4,*(int *)((int)param_4 + 4) + 1 + __n);
  *(void **)param_4 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    memcpy((void *)((int)pvVar1 + *(int *)((int)param_4 + 4)),param_1,__n);
    iVar2 = *(int *)((int)param_4 + 4) + __n;
    *(int *)((int)param_4 + 4) = iVar2;
    *(undefined1 *)(*(int *)param_4 + iVar2) = 0;
  }
  return __n;
}
