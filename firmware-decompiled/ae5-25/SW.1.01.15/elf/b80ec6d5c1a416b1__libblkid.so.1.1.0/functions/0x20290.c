// 功能：功能未能确认；可见返回表达式 iVar1 == 0x4c。
// 名称：blkid_partition_is_logical
// 地址：0x20290
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool blkid_partition_is_logical(void)

{
  int iVar1;

  iVar1 = FUN_00020214();
  return iVar1 == 0x4c;
}
