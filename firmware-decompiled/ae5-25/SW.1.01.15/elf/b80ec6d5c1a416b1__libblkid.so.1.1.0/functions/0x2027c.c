// 功能：功能未能确认；可见返回表达式 iVar1 == 0x45。
// 名称：blkid_partition_is_extended
// 地址：0x2027c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool blkid_partition_is_extended(void)

{
  int iVar1;

  iVar1 = FUN_00020214();
  return iVar1 == 0x45;
}
