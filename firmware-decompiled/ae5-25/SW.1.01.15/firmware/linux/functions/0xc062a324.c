// 功能：为设备创建 ingress 队列：从 slab 缓存分配队列表项并初始化 DQL 调度参数，挂到该网络设备的 ingress_queue。
// 名称：dev_ingress_queue_create
// 地址：0xc062a324
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * dev_ingress_queue_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1f8);
  if ((piVar2 == (int *)0x0) &&
     (piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4),
     piVar2 = (int *)0x0, piVar1 != (int *)0x0)) {
    piVar1[0xe] = -1;
    *piVar1 = param_1;
    dql_init(piVar1 + 0x11,100);
    piVar1[1] = (int)&DAT_c082f7b0;
    piVar1[2] = (int)&DAT_c082f7b0;
    *(int **)(param_1 + 0x1f8) = piVar1;
    return piVar1;
  }
  return piVar2;
}
