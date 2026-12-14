// 功能：通过 FUSE_SETATTR 请求把 inode 的 atime/mtime/ctime 写回守护进程，同时携带文件上下文（fh、lock_owner、uid/gid）供 release/flush 时同步时间戳。
// 名称：fuse_flush_times
// 地址：0xc04e2a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_flush_times(int param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_120 [2];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint *puStack_108;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 *puStack_e4;
  uint auStack_d8 [2];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_80 [104];

  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_120,0,0x48);
  __memzero(auStack_d8,0x58);
  __memzero(auStack_80,0x68);
  uStack_9c = *(undefined4 *)(param_1 + 0x44);
  iStack_b0 = *(int *)(param_1 + 0x40);
  iStack_ac = iStack_b0 >> 0x1f;
  auStack_d8[0] = 0x20;
  if (0x16 < *(uint *)(iVar1 + 0xbc)) {
    iStack_a8 = *(int *)(param_1 + 0x48);
    uStack_98 = *(undefined4 *)(param_1 + 0x4c);
    auStack_d8[0] = 0x420;
    iStack_a4 = iStack_a8 >> 0x1f;
  }
  if (param_2 != 0) {
    uStack_d0 = *(undefined4 *)(param_2 + 0x10);
    uStack_cc = *(undefined4 *)(param_2 + 0x14);
    auStack_d8[0] = auStack_d8[0] | 0x40;
  }
  uStack_118 = *(undefined4 *)(param_1 + 0x128);
  uStack_114 = *(undefined4 *)(param_1 + 300);
  auStack_120[0] = 4;
  uStack_110 = 1;
  uStack_ec = 1;
  uStack_10c = 0x58;
  uStack_e8 = 0x68;
  puStack_108 = auStack_d8;
  puStack_e4 = auStack_80;
  fuse_simple_request(iVar1,auStack_120);
  return;
}
