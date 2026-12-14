// 功能：为网络设备生成 uevent 环境变量：添加 INTERFACE=<设备名>，成功后再添加 IFINDEX=<设备索引>。
// 名称：netdev_uevent
// 地址：0xc063b300
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_uevent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = add_uevent_var(param_2,"INTERFACE=%s",param_1 + -0x2c8);
  if (iVar1 == 0) {
    add_uevent_var(param_2,"IFINDEX=%d",*(undefined4 *)(param_1 + -0x208),param_4);
    return;
  }
  return;
}
