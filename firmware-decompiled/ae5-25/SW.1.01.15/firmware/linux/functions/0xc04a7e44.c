// 功能：RCU 安全版 hlist 起始节点定位：从 head->first 按 64 位 pos 步进节点，越界返回 NULL（遍历期间由调用者持 RCU 读锁）
// 名称：seq_hlist_start_rcu
// 地址：0xc04a7e44
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_hlist_start_rcu(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;

  param_1 = (int *)*param_1;
  if ((param_1 != (int *)0x0) && (param_3 != 0 || param_4 != 0)) {
    do {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return;
      }
      bVar1 = param_3 != 0;
      param_3 = param_3 + -1;
      param_4 = param_4 + -1 + (uint)bVar1;
    } while (param_3 != 0 || param_4 != 0);
  }
  return;
}
