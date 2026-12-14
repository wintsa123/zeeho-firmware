// 功能：读取 cgroup CFS 带宽配额：从 task_group 的 cfs_bandwidth->quota 取有符号值并返回，负值表示不限额，按周期单位换算。
// 名称：tg_get_cfs_quota
// 地址：0xc0435834
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tg_get_cfs_quota(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar3 = *(uint *)(param_1 + 0xf8);
  uVar4 = *(uint *)(param_1 + 0xfc);
  if (uVar4 == 0xffffffff && uVar3 == 0xffffffff) {
    return 0xffffffff;
  }
  uVar5 = (uint)((ulonglong)uVar3 * 0x8d4fdf3b >> 0x20);
  bVar6 = 0x72b020c4 < (uint)((ulonglong)uVar3 * 0x8d4fdf3b);
  uVar1 = (ulonglong)uVar3 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar6),
                   uVar5 + 0x83126e97 + (uint)bVar6);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar5 = (uint)((ulonglong)uVar4 * 0x8d4fdf3b + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar4 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
  return (uint)lVar2 >> 9 | (int)((ulonglong)lVar2 >> 0x20) << 0x17;
}
