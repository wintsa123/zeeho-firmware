// 功能：sysfs 读取设备广播地址：注册状态检查通过后调用 sysfs_format_mac 按 addr_len 格式化 netdev->broadcast，否则返回 -EINVAL。
// 名称：broadcast_show
// 地址：0xc063b148
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 broadcast_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    uVar1 = sysfs_format_mac(param_3,param_1 + -200,*(undefined1 *)(param_1 + -0x149));
    return uVar1;
  }
  return 0xffffffea;
}
