// 功能：在 policy 频率表中查找给定频率的索引，找不到返回 -EINVAL，无频率表返回 -ENOENT。
// 名称：cpufreq_frequency_table_get_index
// 地址：0xc05f2ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_frequency_table_get_index(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    return -2;
  }
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 != -2) {
    iVar1 = iVar3;
    do {
      if (param_2 == iVar2 && iVar2 != -1) {
        return (iVar1 - iVar3 >> 2) * -0x55555555;
      }
      iVar2 = *(int *)(iVar1 + 0x14);
      iVar1 = iVar1 + 0xc;
    } while (iVar2 != -2);
  }
  return -0x16;
}
