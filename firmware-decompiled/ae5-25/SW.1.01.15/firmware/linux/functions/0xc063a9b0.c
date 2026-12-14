// 功能：初始化 per-netns flow cache：创建 flow_cache slab，初始化链表头、刷新互斥锁和等待队列，设定哈希位数 10 与刷新阈值 0x800/0x1000，分配 per-cpu 结构并启动 30000 jiffies 的定时器。
// 名称：flow_cache_init
// 地址：0xc063a9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flow_cache_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (DAT_c080167c == 0) {
    DAT_c080167c = kmem_cache_create("flow_cache",0x68,0,0x40000,0);
  }
  *(int *)(param_1 + 0x864) = param_1 + 0x864;
  *(int *)(param_1 + 0x874) = param_1 + 0x874;
  *(int *)(param_1 + 0x868) = param_1 + 0x864;
  *(int *)(param_1 + 0x878) = param_1 + 0x874;
  *(undefined4 *)(param_1 + 0x87c) = 0xc063aaf1;
  *(undefined4 *)(param_1 + 0x88c) = 0xc063ac61;
  *(undefined4 *)(param_1 + 0x870) = 0xffffffe0;
  *(undefined4 *)(param_1 + 0x880) = 0xffffffe0;
  *(int *)(param_1 + 0x884) = param_1 + 0x884;
  *(int *)(param_1 + 0x888) = param_1 + 0x884;
  __mutex_init(param_1 + 0x890,"&net->xfrm.flow_flush_sem",0xc084c46c);
  *(undefined4 *)(param_1 + 0x82c) = 10;
  *(undefined4 *)(param_1 + 0x86c) = 0;
  *(undefined4 *)(param_1 + 0x840) = 0x800;
  *(undefined4 *)(param_1 + 0x844) = 0x1000;
  iVar1 = __alloc_percpu(0x24,4);
  *(int *)(param_1 + 0x830) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = flow_cache_cpu_prepare_constprop_0(param_1 + 0x82c);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x834) = 0xc063a969;
      *(undefined4 *)(param_1 + 0x838) = 0;
      *(undefined4 *)(param_1 + 0x83c) = 0;
      init_timer_key(param_1 + 0x848,0,0,0);
      *(int *)(param_1 + 0x858) = param_1 + 0x82c;
      *(undefined4 *)(param_1 + 0x854) = 0xc063a399;
      *(undefined4 *)(param_1 + 0x850) = 30000;
      add_timer(param_1 + 0x848);
      uVar2 = 0;
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 0x830);
      uVar2 = 0xfffffff4;
      kfree(*puVar3);
      *puVar3 = 0;
      free_percpu(*(undefined4 *)(param_1 + 0x830));
      *(undefined4 *)(param_1 + 0x830) = 0;
    }
  }
  return uVar2;
}
