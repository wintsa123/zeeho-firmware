// 功能：功能未能确认；可见对 bdget、blkdev_get 的调用。
// 名称：blkdev_get_by_dev
// 地址：0xc04b3f20
// 组件：Linux
// 反编译器：Ghidra 12.2

int blkdev_get_by_dev(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = bdget();
  iVar3 = -0xc;
  if ((iVar1 != 0) && (iVar2 = blkdev_get(iVar1,param_2,param_3), iVar3 = iVar1, iVar2 != 0)) {
    iVar3 = iVar2;
  }
  return iVar3;
}
