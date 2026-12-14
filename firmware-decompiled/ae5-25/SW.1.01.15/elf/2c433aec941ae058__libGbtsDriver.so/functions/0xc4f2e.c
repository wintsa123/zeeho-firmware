// 功能：bcm88335 补丁 0xd4c06，让 0x211f3e 填充 28 字节栈缓冲区，仅在首字节非零时传入对象 +4 的回调。
// 名称：FUN_000c4f2e
// 地址：0xc4f2e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd4c06。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000c4f2e(void)

{
  char acStack_20 [28];

  func_0x00211f3e(acStack_20);
  if (acStack_20[0] != '\0') {
    (**(code **)(_DAT_000d4c24 + 4))(acStack_20);
  }
  return;
}
