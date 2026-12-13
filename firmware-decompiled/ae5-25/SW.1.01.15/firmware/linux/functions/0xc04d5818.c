// 功能：功能未能确认；可见对 ramfs_mknod、inc_nlink 的调用。
// 名称：ramfs_mkdir
// 地址：0xc04d5818
// 组件：Linux
// 反编译器：Ghidra 12.2

int ramfs_mkdir(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = ramfs_mknod(param_1,param_2,param_3 | 0x4000,0,param_4);
  if (iVar1 == 0) {
    inc_nlink(param_1);
    return 0;
  }
  return iVar1;
}
