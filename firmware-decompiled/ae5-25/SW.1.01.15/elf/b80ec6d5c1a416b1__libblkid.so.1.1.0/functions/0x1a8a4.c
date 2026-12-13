// 功能：功能未能确认；可见对 blkid_probe_get_devno、blkid_probe_get_wholedisk_devno 的调用。
// 名称：blkid_probe_is_wholedisk
// 地址：0x1a8a4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool blkid_probe_is_wholedisk(undefined4 param_1)

{
  longlong lVar1;
  longlong lVar2;

  lVar1 = blkid_probe_get_devno();
  if ((lVar1 == 0) || (lVar2 = blkid_probe_get_wholedisk_devno(param_1), lVar2 == 0)) {
    return false;
  }
  return lVar1 == lVar2;
}
