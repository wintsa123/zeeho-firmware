// 功能：QCA1023 补丁 0x1ea8c，同时检查全局字节大于 7 和回调返回记录的位 5，仅在条件满足时转交首参数。
// 名称：FUN_000d1e28
// 地址：0xd1e28
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1ea8c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d1e28(undefined4 param_1)

{
  byte *pbVar1;

  if ((7 < *(byte *)(_DAT_0001ebe4 + 0xb)) &&
     (pbVar1 = (byte *)(*(code *)*_DAT_0001ebe8)(), (int)((uint)*pbVar1 << 0x1a) < 0)) {
    func_0x00025c8c(param_1);
  }
  return;
}
