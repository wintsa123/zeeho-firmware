// 功能：功能未能确认；可见对 g_free、g_malloc_n 的调用。
// 名称：FUN_00009aa0
// 地址：0x9aa0
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void * FUN_00009aa0(uint param_1)

{
  if (DAT_00016f08 <= param_1) {
    DAT_00016f08 = param_1 + 1;
    g_free(DAT_00016f0c);
    DAT_00016f0c = (void *)g_malloc_n(DAT_00016f08,1);
  }
  memset(DAT_00016f0c,0x20,param_1);
  *(undefined1 *)((int)DAT_00016f0c + param_1) = 0;
  return DAT_00016f0c;
}
