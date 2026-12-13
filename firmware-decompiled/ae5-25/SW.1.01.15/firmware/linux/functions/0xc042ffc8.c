// 功能：功能未能确认；内核线程的创建路径（__kthread_create_worker），调用 kmem_cache_alloc、__memzero、__kthread_create_on_node。
// 名称：__kthread_create_worker
// 地址：0xc042ffc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
__kthread_create_worker(int param_1,undefined4 param_2,char *param_3,__gnuc_va_list param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char acStack_28 [16];

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    __memzero(puVar1,0x1c);
    puVar1[1] = puVar1 + 1;
    puVar1[2] = puVar1 + 1;
    puVar1[3] = puVar1 + 3;
    puVar1[4] = puVar1 + 3;
    if (param_1 < 0) {
      puVar2 = (undefined4 *)__kthread_create_on_node(0xc042f9d9,puVar1,0xffffffff,param_3,param_4);
    }
    else {
      vsnprintf(acStack_28,0x10,param_3,param_4);
      puVar2 = (undefined4 *)kthread_create_on_cpu(0xc042f9d9,puVar1,param_1,acStack_28);
    }
    if (puVar2 < (undefined4 *)0xfffff001) {
      *puVar1 = param_2;
      puVar1[5] = puVar2;
      wake_up_process(puVar2);
      puVar2 = puVar1;
    }
    else {
      kfree(puVar1);
    }
  }
  return puVar2;
}
