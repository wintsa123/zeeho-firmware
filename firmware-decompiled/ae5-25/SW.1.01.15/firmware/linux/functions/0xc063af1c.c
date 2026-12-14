// 功能：sysfs 读取设备硬件地址长度 addr_len：注册状态检查通过后以 %d 输出 netdev->addr_len，否则返回 -EINVAL。
// 名称：addr_len_show
// 地址：0xc063af1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int addr_len_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + -0x149));
    return iVar1;
  }
  return -0x16;
}
