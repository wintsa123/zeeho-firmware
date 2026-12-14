// 功能：sysfs 读取设备接口索引 ifindex：注册状态检查通过后以 %d 输出 netdev->ifindex（param_1-0x208），否则返回 -EINVAL。
// 名称：ifindex_show
// 地址：0xc063afa8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ifindex_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%d\n",*(int *)(param_1 + -0x208));
    return iVar1;
  }
  return -0x16;
}
