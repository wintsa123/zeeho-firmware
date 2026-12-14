// 功能：debugfs 全代理 llseek 回调：持 SRCU 锁转发底层 fops->llseek 并返回 64 位偏移，节点校验失败时返回错误。
// 名称：full_proxy_llseek
// 地址：0xc04ed2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong full_proxy_llseek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                          undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  undefined4 auStack_24 [2];

  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 100);
  iVar1 = debugfs_use_file_start(*(int *)(param_1 + 0xc),auStack_24);
  if (iVar1 == 0) {
    pcVar2 = *(code **)(iVar3 + 4);
    lVar4 = (*pcVar2)(param_1,pcVar2,param_3,param_4,param_5);
  }
  else {
    lVar4 = (longlong)iVar1;
  }
  __srcu_read_unlock(&DAT_c081a350,auStack_24[0]);
  return lVar4;
}
