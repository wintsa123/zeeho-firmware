// 功能：base_reachable_time(_ms) 专用 sysctl 处理：按名称分别用 jiffies 或 ms_jiffies 处理函数读写，写成功后通知参数更新并按需重算 3/4 随机可达时间。
// 名称：neigh_proc_base_reachable_time
// 地址：0xc06315a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int neigh_proc_base_reachable_time
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s1;

  __s1 = (char *)*param_1;
  iVar1 = strcmp(__s1,"base_reachable_time");
  iVar3 = param_1[8];
  if (iVar1 == 0) {
    iVar1 = proc_dointvec_jiffies(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    iVar1 = strcmp(__s1,"base_reachable_time_ms");
    if (iVar1 != 0) {
      return -1;
    }
    iVar1 = proc_dointvec_ms_jiffies(param_1,param_2,param_3,param_4,param_5);
  }
  neigh_proc_update(param_1,param_2);
  if (param_2 != 0 && iVar1 == 0) {
    if (*(int *)(iVar3 + 0x44) == 0) {
      iVar1 = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
    }
    else {
      uVar2 = neigh_rand_reach_time_part_0();
      iVar1 = 0;
      *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    }
  }
  return iVar1;
}
