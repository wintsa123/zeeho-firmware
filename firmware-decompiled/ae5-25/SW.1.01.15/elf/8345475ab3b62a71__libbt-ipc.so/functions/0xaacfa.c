// 功能：BW2231 内嵌 QCA 补丁 0x22586，检查配置字节的位 1，决定使用 0x14bdc 槽回调还是原处理。
// 名称：FUN_000aacfa
// 地址：0xaacfa
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x22586 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000aacfa(void)

{
  if ((int)((uint)*(byte *)(_DAT_000225d4 + 1) << 0x1e) < 0) {
    (*(code *)*_DAT_00022604)();
    return;
  }
  func_0x00027874();
  return;
}
