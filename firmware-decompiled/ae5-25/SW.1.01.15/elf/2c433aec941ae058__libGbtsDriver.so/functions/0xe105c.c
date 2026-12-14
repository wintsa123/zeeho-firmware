// 功能：QCA6574 补丁 0x213e0，检查配置字节的位 1，决定使用 0x14bdc 槽回调还是原处理。
// 名称：FUN_000e105c
// 地址：0xe105c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x213e0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e105c(void)

{
  if ((int)((uint)*(byte *)(_DAT_0002142c + 1) << 0x1e) < 0) {
    (*(code *)*_DAT_00021450)();
    return;
  }
  func_0x00025eb4();
  return;
}
