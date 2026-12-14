// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、pm_runtime_allow、pm_runtime_forbid，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000108e8
// 地址：0x108e8
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void FUN_000108e8(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(*param_1 + 0xc4);
  DataSynchronizationBarrier(0xf);
  param_1[1] = param_2;
  if (param_2 == 1) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xc4) = uVar2 & 0xffeeffff | 0x10000;
    *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) | 0x100;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x200000;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x80000;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) & 0xffbfffff;
    pm_runtime_allow(*(undefined4 *)param_1[10]);
    return;
  }
  if (param_2 == 2) {
    DataSynchronizationBarrier(0xe);
    iVar1 = *param_1;
    *(uint *)(iVar1 + 0xc4) = uVar2 | 0x110000;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xbc) = *(uint *)(iVar1 + 0xbc) | 0x40;
    *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) | 0x108;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x200000;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) & 0xfff7ffff;
    *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x400000;
    pm_runtime_forbid(*(undefined4 *)param_1[10]);
    return;
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 0xc4) = uVar2 & 0xffeeffff | 0x10000;
  *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) & 0xfffffeff;
  *(uint *)(param_1[10] + 0x174) = *(uint *)(param_1[10] + 0x174) | 0x20;
  *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) & 0xffdfffff;
  *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x80000;
  *(uint *)(param_1[10] + 0x178) = *(uint *)(param_1[10] + 0x178) | 0x400000;
  param_1[1] = 0;
  pm_runtime_allow(*(undefined4 *)param_1[10]);
  return;
}
