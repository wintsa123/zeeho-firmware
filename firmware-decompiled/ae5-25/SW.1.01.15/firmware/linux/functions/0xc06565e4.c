// 功能：丢弃 cork 上尚未组包的发送队列：释放缓存的 skb 列表、cork 结构和路由 dst 引用。
// 名称：__ip_flush_pending_frames.constprop.0
// 地址：0xc06565e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ip_flush_pending_frames_constprop_0(int *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)param_1[1];
  while ((param_1 != piVar3 && (piVar3 != (int *)0x0))) {
    param_1[2] = param_1[2] + -1;
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    kfree_skb(piVar3);
    piVar3 = (int *)param_1[1];
  }
  *param_2 = *param_2 & 0xfffffffe;
  kfree(param_2[2]);
  param_2[2] = 0;
  dst_release(param_2[5]);
  param_2[5] = 0;
  return;
}
