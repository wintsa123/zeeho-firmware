// 功能：判断当前挂载是否允许访问设备节点：若 mnt_flags 带 MNT_NODEV 或超级块置 SB_I_NODEV 则返回 0，否则返回 1，供 open 时拦截 nodev 挂载上的设备特殊文件。
// 名称：may_open_dev
// 地址：0xc049c54c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint may_open_dev(int *param_1)

{
  uint uVar1;

  if (*(int *)(*param_1 + 8) << 0x1e < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((*(uint *)(*(int *)(*param_1 + 4) + 0x38) ^ 4) & 7) >> 2;
  }
  return uVar1;
}
