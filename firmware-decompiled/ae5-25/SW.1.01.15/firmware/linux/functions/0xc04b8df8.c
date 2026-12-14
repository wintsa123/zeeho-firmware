// 功能：分配 fsnotify group：从 kmem_cache_alloc 缓存 DAT_c08424b0 分配并初始化：引用计数 1、空通知链表、通知等待队列、mark_mutex、关闭标志清除、装入 ops 指针；失败返回 NULL
// 名称：fsnotify_alloc_group
// 地址：0xc04b8df8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
fsnotify_alloc_group(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    *puVar1 = 1;
    puVar1[0xd] = 0;
    puVar1[2] = puVar1 + 2;
    puVar1[3] = puVar1 + 2;
    __init_waitqueue_head(puVar1 + 4,"&group->notification_waitq",0xc08448f4);
    puVar1[7] = 0xffffffff;
    __mutex_init(puVar1 + 10,"&group->mark_mutex",0xc08448f4);
    puVar1[1] = param_1;
    puVar1[0xe] = puVar1 + 0xe;
    puVar1[0xf] = puVar1 + 0xe;
  }
  return puVar1;
}
