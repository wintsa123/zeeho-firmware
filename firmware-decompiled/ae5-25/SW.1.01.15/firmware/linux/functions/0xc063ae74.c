// 功能：sysfs 读取设备运行状态 operstate：未运行时输出 down；运行时按 operstate 枚举（小于 7）从名称表输出对应状态字符串，越界返回 -EINVAL。
// 名称：operstate_show
// 地址：0xc063ae74
// 组件：Linux
// 反编译器：Ghidra 12.2

int operstate_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (-1 < *(int *)(param_1 + -0x298) << 0x1f) {
    iVar1 = sprintf(param_3,"%s\n","down");
    return iVar1;
  }
  if (*(byte *)(param_1 + -0x17c) < 7) {
    iVar1 = sprintf(param_3,"%s\n",(&PTR_s_unknown_c06f8af0)[*(byte *)(param_1 + -0x17c)]);
    return iVar1;
  }
  return -0x16;
}
