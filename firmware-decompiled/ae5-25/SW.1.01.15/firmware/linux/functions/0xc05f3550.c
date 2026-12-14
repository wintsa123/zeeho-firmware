// 功能：sysfs 的 sampling_rate 写接口：解析采样间隔并下限钳制到最小值，写入 dbs_data 后遍历 CPU 清零 dbs 统计。
// 名称：store_sampling_rate
// 地址：0xc05f3550
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_sampling_rate(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint auStack_24 [2];

  iVar1 = sscanf(param_2,"%u",auStack_24);
  if (iVar1 == 1) {
    if (auStack_24[0] < *(uint *)(param_1 + 0x40)) {
      auStack_24[0] = *(uint *)(param_1 + 0x40);
    }
    *(uint *)(param_1 + 0x48) = auStack_24[0];
    for (piVar2 = *(int **)(param_1 + 0x24); (int *)(param_1 + 0x24) != piVar2;
        piVar2 = (int *)*piVar2) {
      mutex_lock(piVar2 + -0x10);
      piVar2[-0xb] = 0;
      piVar2[-10] = 0;
      mutex_unlock(piVar2 + -0x10);
    }
  }
  else {
    param_3 = 0xffffffea;
  }
  return param_3;
}
