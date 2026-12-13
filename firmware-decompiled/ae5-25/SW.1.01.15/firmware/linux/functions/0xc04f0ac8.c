// 功能：功能未能确认；YAFFS的读取路径（yaffs_internal_read_super_mtd），调用 yaffs_internal_read_super_constprop_0。
// 名称：yaffs_internal_read_super_mtd
// 地址：0xc04f0ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
yaffs_internal_read_super_mtd
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = yaffs_internal_read_super_constprop_0(1,param_1,param_2,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
