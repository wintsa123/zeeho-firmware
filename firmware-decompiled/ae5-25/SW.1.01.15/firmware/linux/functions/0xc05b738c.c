// 功能：处理 CDROMLASTWRITABLE：调用 cdrom_get_last_written 查询最后可写地址并复制结果给用户态。
// 名称：mmc_ioctl_cdrom_last_written
// 地址：0xc05b738c
// 组件：Linux
// 反编译器：Ghidra 12.2

int mmc_ioctl_cdrom_last_written(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [4];
  undefined4 auStack_14 [2];

  auStack_14[0] = 0;
  iVar1 = cdrom_get_last_written(param_1,auStack_14);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
    if (param_2 < 0xfffffffc && param_2 + 4 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,auStack_14,4), iVar1 == 0)) {
      return 0;
    }
    iVar1 = -0xe;
  }
  return iVar1;
}
