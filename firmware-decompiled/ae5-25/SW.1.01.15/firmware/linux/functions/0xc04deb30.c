// 功能：注册或注销 FUSE 设备上的异步通知：设备文件未绑定连接私有数据时返回 -EPERM，否则用 fasync_helper 维护 fasync 队列。
// 名称：fuse_dev_fasync
// 地址：0xc04deb30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dev_fasync(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x78) == 0) {
    return 0xffffffff;
  }
  uVar1 = fasync_helper();
  return uVar1;
}
