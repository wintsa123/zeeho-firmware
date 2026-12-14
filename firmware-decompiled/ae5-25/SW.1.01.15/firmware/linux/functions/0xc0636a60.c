// 功能：初始化设备的 linkwatch 状态：清空事件标志并调用 rfc2863_policy 设置初始 operstate。
// 名称：linkwatch_init_dev
// 地址：0xc0636a60
// 组件：Linux
// 反编译器：Ghidra 12.2

void linkwatch_init_dev(int param_1)

{
  if ((*(int *)(param_1 + 0x30) << 0x1d < 0) || (*(int *)(param_1 + 0x30) << 0x1b < 0)) {
    rfc2863_policy();
    return;
  }
  return;
}
