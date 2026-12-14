// 功能：把 iattr 复制到 inode：更新 uid/gid/mode/size/atime/mtime/ctime，按超级块粒度 timespec_trunc 截断时间，处理 S_ISGID 的组继承与权限清位，最后标记 inode 脏。
// 名称：setattr_copy
// 地址：0xc04a3960
// 组件：Linux
// 反编译器：Ghidra 12.2

void setattr_copy(ushort *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = *param_2;
  if (iVar2 << 0x1e < 0) {
    *(int *)(param_1 + 2) = param_2[2];
  }
  if (iVar2 << 0x1d < 0) {
    *(int *)(param_1 + 4) = param_2[3];
  }
  if (iVar2 << 0x1b < 0) {
    timespec_trunc(&uStack_20,param_2[6],param_2[7],*(undefined4 *)(*(int *)(param_1 + 0xe) + 0x264)
                  );
    *(undefined4 *)(param_1 + 0x1c) = uStack_20;
    *(undefined4 *)(param_1 + 0x1e) = uStack_1c;
  }
  if (iVar2 << 0x1a < 0) {
    timespec_trunc(&uStack_20,param_2[8],param_2[9],*(undefined4 *)(*(int *)(param_1 + 0xe) + 0x264)
                  );
    *(undefined4 *)(param_1 + 0x20) = uStack_20;
    *(undefined4 *)(param_1 + 0x22) = uStack_1c;
  }
  if (iVar2 << 0x19 < 0) {
    timespec_trunc(&uStack_20,param_2[10],param_2[0xb],
                   *(undefined4 *)(*(int *)(param_1 + 0xe) + 0x264));
    *(undefined4 *)(param_1 + 0x24) = uStack_20;
    *(undefined4 *)(param_1 + 0x26) = uStack_1c;
  }
  if (-1 < iVar2 << 0x1f) {
    return;
  }
  uVar1 = *(ushort *)(param_2 + 1);
  iVar2 = in_group_p(*(undefined4 *)(param_1 + 4));
  if ((iVar2 == 0) && (iVar2 = capable_wrt_inode_uidgid(param_1,4), iVar2 == 0)) {
    uVar1 = uVar1 & 0xfbff;
  }
  *param_1 = uVar1;
  return;
}
