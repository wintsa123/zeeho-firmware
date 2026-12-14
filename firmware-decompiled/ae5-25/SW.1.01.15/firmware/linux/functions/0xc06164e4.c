// 功能：注册 bridge ioctl 处理钩子：在 bridge 互斥锁保护下把 hook 写入全局 _DAT_c084bd80。
// 名称：brioctl_set
// 地址：0xc06164e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void brioctl_set(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082e038);
  _DAT_c084bd80 = param_1;
  mutex_unlock(&DAT_c082e038,extraout_r1,extraout_r2,param_4);
  return;
}
