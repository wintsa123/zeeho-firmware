// 功能：按属性掩码更新对象属性：按 attrib 位图更新 mode/uid/gid/ctime/atime/mtime，掩码含大小位时调用 yaffs_resize_file 调整文件长度，最后调用 yaffs_update_oh 写回对象头并返回 1。
// 名称：yaffs_set_attribs
// 地址：0xc04f7860
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_set_attribs(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 << 0x1f < 0) {
    *(uint *)(param_1 + 0x34) = (uint)*(ushort *)(param_2 + 1);
  }
  if (iVar1 << 0x1e < 0) {
    *(int *)(param_1 + 0x48) = param_2[2];
  }
  if (iVar1 << 0x1d < 0) {
    *(int *)(param_1 + 0x4c) = param_2[3];
  }
  if (iVar1 << 0x1b < 0) {
    *(int *)(param_1 + 0x50) = param_2[6];
  }
  if (iVar1 << 0x19 < 0) {
    *(int *)(param_1 + 0x58) = param_2[10];
  }
  if (iVar1 << 0x1a < 0) {
    *(int *)(param_1 + 0x54) = param_2[8];
  }
  if (iVar1 << 0x1c < 0) {
    yaffs_resize_file(param_1,param_2,param_2[4],param_2[5]);
  }
  yaffs_update_oh(param_1,0,1,0,0,0);
  return 1;
}
