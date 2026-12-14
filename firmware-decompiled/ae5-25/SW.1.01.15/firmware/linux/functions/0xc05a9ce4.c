// 功能：判断 MTD 是否为分区：持全局锁比较设备的 _erase 回调与 part_erase，返回布尔结果后解锁。
// 名称：mtd_is_partition
// 地址：0xc05a9ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_is_partition(undefined4 *param_1)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c0822e58);
  puVar1 = DAT_c0822e64;
  if ((undefined4 **)DAT_c0822e64 != &DAT_c0822e64) {
    do {
      if (param_1 == puVar1 + -0x92) {
        mutex_unlock(&DAT_c0822e58);
        return 1;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0822e64);
  }
  mutex_unlock(&DAT_c0822e58);
  return 0;
}
