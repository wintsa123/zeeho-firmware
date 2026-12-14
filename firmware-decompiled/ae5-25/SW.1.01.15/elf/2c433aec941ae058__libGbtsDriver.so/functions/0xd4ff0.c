// 功能：QCA1023 补丁 0x21c54，配置状态为 1 时先处理 0x28c0 记录，再将 0x2894、输入和零提交到下一回调。
// 名称：FUN_000d4ff0
// 地址：0xd4ff0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x21c54 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d4ff0(undefined4 param_1)

{
  if (*(char *)(_DAT_00021e7c + 3) == '\x01') {
    (*(code *)*_DAT_00021e84)(_DAT_00021e80);
  }
  (*(code *)*_DAT_00021e8c)(_DAT_00021e88,param_1,0);
  return;
}
