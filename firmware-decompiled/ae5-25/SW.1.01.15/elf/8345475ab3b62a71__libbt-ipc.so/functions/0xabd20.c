// 功能：BW2231 内嵌 QCA 补丁 0x235ac，调用原处理后检查两个状态字段的位 6，条件满足时在共享标志字节置位掩码 4。
// 名称：FUN_000abd20
// 地址：0xabd20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x235ac 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000abd20(void)

{
  func_0x0002797c();
  if ((-1 < (int)((uint)*(ushort *)(_DAT_000238d0 + 0xe) << 0x19)) &&
     (-1 < *(int *)(_DAT_000238d4 + 4) << 0x19)) {
    *_DAT_000238d8 = *_DAT_000238d8 | 4;
  }
  return;
}
