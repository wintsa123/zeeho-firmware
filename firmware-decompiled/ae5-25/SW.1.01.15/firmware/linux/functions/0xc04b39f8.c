// 功能：功能未能确认；可见对 get_super、shrink_dcache_sb 的调用。
// 名称：__invalidate_device
// 地址：0xc04b39f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __invalidate_device(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_super();
  uVar2 = 0;
  if (iVar1 != 0) {
    shrink_dcache_sb();
    uVar2 = invalidate_inodes(iVar1,param_2);
    drop_super(iVar1);
  }
  invalidate_bdev(param_1);
  return uVar2;
}
