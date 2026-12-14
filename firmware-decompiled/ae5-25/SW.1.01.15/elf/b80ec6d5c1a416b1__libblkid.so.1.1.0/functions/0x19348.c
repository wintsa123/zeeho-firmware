// 功能：实现 blkid_get_dev_size：检查条件或比较数据并返回判断结果；调用 FUN_00029434，根据条件分支处理，返回处理结果。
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
