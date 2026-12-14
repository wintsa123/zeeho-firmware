// 功能：计算 CPU 带宽比例：周期与运行时间为 -1 时返回 0x100000（表示 100%），分子为 0 时返回 0，其余情况调用 to_ratio_part_0 做 64 位定点除法。
// 名称：to_ratio
// 地址：0xc0434478
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 to_ratio(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == -1 && param_3 == -1) {
    return 0x100000;
  }
  if (param_1 == 0 && param_2 == 0) {
    return 0;
  }
  uVar1 = to_ratio_part_0(param_1);
  return uVar1;
}
