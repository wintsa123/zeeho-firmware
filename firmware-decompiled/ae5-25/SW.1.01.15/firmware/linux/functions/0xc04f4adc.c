// 功能：功能未能确认；可见对 yaffs_find_by_name、yaffs_unlink_worker 的调用。
// 名称：yaffs_unlinker
// 地址：0xc04f4adc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_unlinker(void)

{
  byte *pbVar1;
  undefined4 uVar2;

  pbVar1 = (byte *)yaffs_find_by_name();
  if ((pbVar1 == (byte *)0x0) || (-1 < (int)((uint)*pbVar1 << 0x1a))) {
    return 0;
  }
  uVar2 = yaffs_unlink_worker();
  return uVar2;
}
