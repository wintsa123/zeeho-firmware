// 功能：功能未能确认；可见对 __devcgroup_check_permission 的调用。
// 名称：devcgroup_inode_mknod
// 地址：0xc0504e94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devcgroup_inode_mknod(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if ((param_1 & 0xb000) != 0x2000) {
    return 0;
  }
  if ((param_1 & 0xf000) == 0x6000) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = __devcgroup_check_permission(uVar1,param_2 >> 0x14,param_2 & 0xfffff);
  return uVar1;
}
