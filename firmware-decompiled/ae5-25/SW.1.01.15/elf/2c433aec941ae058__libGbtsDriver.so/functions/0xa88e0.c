// 功能：bcm4335C0 补丁 0xd1008，以对象 +0xc6 字节调用 0x6f024，当 +0xf 为零且 +0x13 不为 4 时调用 0x418c4，再带对象及 +0x10 字节尾跳 0x15726。
// 名称：FUN_000a88e0
// 地址：0xa88e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd1008。正文中的绝对地址按内层镜像解释。
void FUN_000a88e0(int param_1)

{
  func_0x00029e06(1,0);
  func_0x0006f024(*(undefined1 *)(param_1 + 0xc6),1);
  if ((*(char *)(param_1 + 0xf) == '\0') && (*(char *)(param_1 + 0x13) != '\x04')) {
    func_0x000418c4(param_1,0);
    func_0x00015726(param_1,*(undefined1 *)(param_1 + 0x10));
    return;
  }
  return;
}
