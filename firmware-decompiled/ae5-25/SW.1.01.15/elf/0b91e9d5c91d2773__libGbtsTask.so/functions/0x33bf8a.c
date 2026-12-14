// 功能：内嵌驱动 0x1aa6c，读取 H4 实例 +0x54 的半字并传给 g_profile_func 表 +0x70 的回调。
// 名称：FUN_0033bf8a
// 地址：0x33bf8a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2aa6c。
void FUN_0033bf8a(void)

{
  (**(code **)(g_profile_func + 0x70))(CsrH4Inst._84_2_);
  return;
}
