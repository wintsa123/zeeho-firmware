// 功能：读取 vfs_caps_from_disk。
// 名称：get_vfs_caps_from_disk
// 地址：0xc0503ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_vfs_caps_from_disk(int param_1,uint *param_2)

{
  int iVar1;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  iVar1 = *(int *)(param_1 + 0x28);
  __memzero(param_2,0x14);
  if ((iVar1 == 0) ||
     (iVar1 = __vfs_getxattr(param_1,iVar1,"security.capability",&uStack_24,0x14),
     iVar1 == -0x3d || iVar1 == -0x5f)) {
    iVar1 = -0x3d;
  }
  else if (-1 < iVar1) {
    if (iVar1 < 4) {
      return -0x16;
    }
    *param_2 = uStack_24;
    if ((uStack_24 & 0xff000000) == 0x1000000) {
      if (iVar1 != 0xc) {
        return -0x16;
      }
      uStack_18 = param_2[2];
      param_2[3] = uStack_1c;
      param_2[1] = uStack_20;
      uStack_14 = param_2[4];
    }
    else {
      if ((uStack_24 & 0xff000000) != 0x2000000) {
        return -0x16;
      }
      if (iVar1 != 0x14) {
        return -0x16;
      }
      param_2[1] = uStack_20;
      param_2[3] = uStack_1c;
    }
    iVar1 = 0;
    param_2[2] = uStack_18 & 0x3f;
    param_2[4] = uStack_14 & 0x3f;
  }
  return iVar1;
}
