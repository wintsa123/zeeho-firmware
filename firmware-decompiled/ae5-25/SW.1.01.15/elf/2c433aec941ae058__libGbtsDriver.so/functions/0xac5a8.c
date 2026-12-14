// 功能：bcm4335C0 补丁 0xd4b2c，在栈上按顺序写入 1、0x6f 和输入字节，将前三字节所在缓冲区传给对象 +4 的回调。
// 名称：FUN_000ac5a8
// 地址：0xac5a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd4b2c。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ac5a8(undefined1 param_1)

{
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;

  uStack_20 = 1;
  uStack_1f = 0x6f;
  uStack_1e = param_1;
  (**(code **)(_DAT_000d4c24 + 4))(&uStack_20);
  return;
}
