// 功能：sysfs 读取设备接口标志 flags：注册状态检查通过后以 %#x 输出 netdev->flags（param_1-0x188），否则返回 -EINVAL。
// 名称：flags_show
// 地址：0xc063add8
// 组件：Linux
// 反编译器：Ghidra 12.2

int flags_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%#x\n",*(uint *)(param_1 + -0x188));
    return iVar1;
  }
  return -0x16;
}
