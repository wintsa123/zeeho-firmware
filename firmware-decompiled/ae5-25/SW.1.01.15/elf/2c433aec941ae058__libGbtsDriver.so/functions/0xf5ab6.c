// 功能：QCA6125 补丁 0x30436，调用原处理后清零 0x574e0 的首字段和 +2、+4 两个字段。
// 名称：FUN_000f5ab6
// 地址：0xf5ab6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x30436 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f5ab6(void)

{
  undefined2 *puVar1;

  func_0x00055a70();
  puVar1 = _DAT_00030514;
  *(undefined4 *)(_DAT_00030514 + 2) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *puVar1 = 0;
  return;
}
