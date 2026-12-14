// 功能：调用设备属性的 show 回调读取属性值，回调不存在返回 -EIO，并检查超长返回计数。
// 名称：dev_attr_show
// 地址：0xc0582e08
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_attr_show(int param_1,int param_2)

{
  int iVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    iVar1 = -5;
  }
  else {
    iVar1 = (**(code **)(param_2 + 8))(param_1 + -8);
    if (0xfff < iVar1) {
      __print_symbol("dev_attr_show: %s returned bad count\n",*(undefined4 *)(param_2 + 8));
      return iVar1;
    }
  }
  return iVar1;
}
