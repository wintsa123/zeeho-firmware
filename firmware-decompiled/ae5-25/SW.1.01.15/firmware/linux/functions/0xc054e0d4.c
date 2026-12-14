// 功能：注册时钟 notifier：clk/notifier 为空返回 -EINVAL(-22)；持 prepare 锁在全局 clk_notifier_list 按 clk 指针查找已有节点，没有则从 clk_notifier_cache 分配节点（失败返回 -ENOMEM/-12）、srcu_init_notifier_head 初始化并插入链表；随后 srcu_notifier_chain_register 注册 notifier，递增 core+0x64 的 notifier 计数并返回结果。
// 名称：clk_notifier_register
// 地址：0xc054e0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 clk_notifier_register(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  clk_prepare_lock();
  piVar5 = DAT_c081d5e8 + -0x1c;
  if ((int **)DAT_c081d5e8 != &DAT_c081d5e8) {
    do {
      if ((int *)*piVar5 == param_1) goto LAB_c054e110;
      piVar3 = piVar5 + 0x1c;
      piVar5 = (undefined4 *)*piVar3 + -0x1c;
    } while ((int **)*piVar3 != &DAT_c081d5e8);
  }
  if ((int *)*piVar5 == param_1) {
LAB_c054e110:
    piVar5 = piVar5 + 1;
  }
  else {
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0,(int *)*piVar5,0xc0842494,param_4);
    if (piVar3 == (int *)0x0) {
      uVar4 = 0xfffffff4;
      goto LAB_c054e164;
    }
    piVar5 = piVar3 + 1;
    *piVar3 = (int)param_1;
    srcu_init_notifier_head(piVar5);
    piVar2 = DAT_c081d5e8;
    piVar1 = DAT_c081d5e8 + 1;
    DAT_c081d5e8 = piVar3 + 0x1c;
    *piVar1 = (int)(piVar3 + 0x1c);
    piVar3[0x1c] = (int)piVar2;
    piVar3[0x1d] = (int)&DAT_c081d5e8;
  }
  uVar4 = srcu_notifier_chain_register(piVar5,param_2);
  *(int *)(*param_1 + 100) = *(int *)(*param_1 + 100) + 1;
LAB_c054e164:
  clk_prepare_unlock();
  return uVar4;
}
