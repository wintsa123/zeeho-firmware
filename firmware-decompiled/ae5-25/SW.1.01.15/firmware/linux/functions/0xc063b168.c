// 功能：sysfs 读取设备 MAC 地址：注册状态检查通过后取 dev_addr 指针并按 addr_len 调用 sysfs_format_mac 格式化输出，否则返回 -EINVAL。
// 名称：address_show
// 地址：0xc063b168
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 address_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    uVar1 = sysfs_format_mac(param_3,*(undefined4 *)(param_1 + -0xf0),
                             *(undefined1 *)(param_1 + -0x149),param_1 + -0x2c8,param_4);
    return uVar1;
  }
  return 0xffffffea;
}
