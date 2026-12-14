// 功能：初始化 percpu_ida 池：清零结构、初始化等待队列、按 max_size 计算页数并 __get_free_pages 分配全局位图、__alloc_percpu 分配每 CPU 位图，失败时调用销毁函数回滚。
// 名称：__percpu_ida_init
// 地址：0xc053c72c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __percpu_ida_init(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  __memzero(param_1,0x28,param_3,param_4,param_4);
  __init_waitqueue_head(param_1 + 6,"&pool->wait",&DAT_c08480dc);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  if (0x80000000 < param_2) {
    printk(&DAT_c0761e7c);
    return 0xffffffea;
  }
  uVar1 = __get_free_pages(0x24000c0,0x20 - LZCOUNT(param_2 * 4 - 1 >> 0xc));
  param_1[9] = uVar1;
  if (uVar1 == 0) {
    return 0xfffffff4;
  }
  if (param_2 != 0) {
    uVar2 = 0;
    while( true ) {
      *(uint *)(uVar1 + uVar2 * 4) = uVar2;
      uVar2 = uVar2 + 1;
      if (param_2 == uVar2) break;
      uVar1 = param_1[9];
    }
  }
  param_1[8] = param_2;
  uVar1 = __alloc_percpu((param_1[1] + 1) * 4,4);
  param_1[3] = uVar1;
  if (uVar1 == 0) {
    percpu_ida_destroy(param_1);
    return 0xfffffff4;
  }
  return 0;
}
