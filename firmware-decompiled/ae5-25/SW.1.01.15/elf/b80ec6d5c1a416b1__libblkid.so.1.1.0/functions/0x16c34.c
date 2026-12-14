// 功能：实现 blkid_dev_devname：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blkid_dev_devname
// 地址：0x16c34
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_dev_devname(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x18), iVar1 != 0)) {
    return iVar1;
  }
  return *(int *)(param_1 + 0x14);
}
