// 功能：debugfs 全代理 poll 回调：在 SRCU 读保护下判断节点有效性，转发底层 fops->poll，节点已删除时返回 POLLERR。
// 名称：full_proxy_poll
// 地址：0xc04ed190
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 full_proxy_poll(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;

  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 100);
  iVar1 = debugfs_use_file_start(*(int *)(param_1 + 0xc),&uStack_14);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(iVar3 + 0x20))(param_1,param_2);
    __srcu_read_unlock(&DAT_c081a350,uStack_14);
    return uVar2;
  }
  __srcu_read_unlock(&DAT_c081a350,uStack_14);
  return 0x10;
}
