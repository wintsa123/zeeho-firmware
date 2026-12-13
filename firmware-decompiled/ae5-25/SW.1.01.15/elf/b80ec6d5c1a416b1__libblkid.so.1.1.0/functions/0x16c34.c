// 功能：功能未能确认。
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
