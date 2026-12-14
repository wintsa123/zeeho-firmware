// 功能：FUSE 重新挂载回调：先 sync_filesystem 落盘，再对带有 0x40 挂载标志的请求返回 -EINVAL，其余挂载参数修正返回成功。
// 名称：fuse_remount_fs
// 地址：0xc04e723c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_remount_fs(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;

  sync_filesystem();
  uVar1 = 0;
  if ((*param_2 & 0x40) != 0) {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
