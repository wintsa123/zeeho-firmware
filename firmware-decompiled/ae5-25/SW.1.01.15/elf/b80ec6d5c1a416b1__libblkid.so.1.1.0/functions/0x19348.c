// 功能：功能未能确认；函数体调用了 FUN_00029434。
// 名称：blkid_get_dev_size
// 地址：0x19348
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_get_dev_size(undefined4 param_1)

{
  int iVar1;
  undefined8 local_10;

  iVar1 = FUN_00029434(param_1,&local_10);
  if (iVar1 == 0) {
    return local_10;
  }
  return 0;
}
