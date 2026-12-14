// 功能：向全局 clkdev 查找表添加一项：加互斥锁 DAT_c081d5c8，把 clk_lookup 节点插到全局链表头部（DAT_c081d5d4 哨兵，更新 DAT_c081d5d8 与相邻节点指针），然后解锁。
// 名称：__clkdev_add
// 地址：0xc054cf24
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clkdev_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;

  mutex_lock(&DAT_c081d5c8);
  puVar1 = DAT_c081d5d8;
  DAT_c081d5d8 = param_1;
  *param_1 = &DAT_c081d5d4;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  mutex_unlock(&DAT_c081d5c8,extraout_r1,&DAT_c081d5d4,param_4);
  return;
}
