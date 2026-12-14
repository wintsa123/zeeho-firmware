// 功能：把 iattr 修改应用到 kernfs 节点属性：按 iattr->ia_valid 的 ATTR_UID/ATTR_GID/ATTR_ATIME/ATTR_MTIME/ATTR_CTIME/ATTR_MODE 分别更新 kernfs_iattrs 中的 uid、gid、时间戳和 mode，并同步节点本身的 mode 字段；分配 iattr 失败返回 -ENOMEM(-12)。
// 名称：__kernfs_setattr
// 地址：0xc04cc1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __kernfs_setattr(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *param_2;
  iVar1 = kernfs_iattrs();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    *(uint *)(iVar1 + 8) = param_2[2];
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    *(uint *)(iVar1 + 0xc) = param_2[3];
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    uVar2 = param_2[7];
    *(uint *)(iVar1 + 0x18) = param_2[6];
    *(uint *)(iVar1 + 0x1c) = uVar2;
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    uVar2 = param_2[9];
    *(uint *)(iVar1 + 0x20) = param_2[8];
    *(uint *)(iVar1 + 0x24) = uVar2;
  }
  if ((int)(uVar3 << 0x19) < 0) {
    uVar2 = param_2[0xb];
    *(uint *)(iVar1 + 0x28) = param_2[10];
    *(uint *)(iVar1 + 0x2c) = uVar2;
  }
  if ((uVar3 & 1) != 0) {
    uVar3 = param_2[1];
    *(short *)(param_1 + 0x46) = (short)uVar3;
    *(short *)(iVar1 + 4) = (short)uVar3;
  }
  return 0;
}
