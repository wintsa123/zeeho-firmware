// 功能：功能未能确认；可见对 lookup_bdev_part_0、blkdev_get 的调用。
// 名称：blkdev_get_by_path
// 地址：0xc04b3f98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blkdev_get_by_path(char *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar3 = lookup_bdev_part_0();
    if (uVar3 < 0xfffff001) {
      uVar1 = blkdev_get(uVar3,param_2,param_3);
      if (uVar1 != 0) {
        return uVar1;
      }
      if ((param_2 << 0x1e < 0) && (iVar2 = bdev_read_only(uVar3), iVar2 != 0)) {
        blkdev_put(uVar3,param_2);
        uVar3 = 0xfffffff3;
      }
    }
  }
  return uVar3;
}
