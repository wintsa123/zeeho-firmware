// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ktime_get、CARRY4、hrtimer_start_range_ns，操作全局量 DAT_000181c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010bd4
// 地址：0x10bd4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010bd4(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint local_18;
  int iStack_14;

  puVar2 = param_1 + (param_2 + 1) * 2;
  if (param_3 != 0) {
    ktime_get(&local_18);
    uVar1 = *(uint *)(&DAT_000181c4 + param_2 * 4);
    *puVar2 = local_18 + uVar1;
    puVar2[1] = iStack_14 + (uint)CARRY4(local_18,uVar1);
  }
  param_1[1] = param_1[1] | 1 << (param_2 & 0xff);
  if (param_2 < *param_1) {
    *param_1 = param_2;
    hrtimer_start_range_ns(param_1 + 0x1a,0,*puVar2,puVar2[1],1000000,0,0);
    return;
  }
  return;
}
