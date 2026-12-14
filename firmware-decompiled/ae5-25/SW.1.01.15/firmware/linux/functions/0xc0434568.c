// 功能：读取并返回全局上下文切换计数 nr_context_switches（两个 32 位字拼成 64 位返回），无副作用。
// 名称：nr_context_switches
// 地址：0xc0434568
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 nr_context_switches(void)

{
  return CONCAT44(DAT_c0809894,DAT_c0809890);
}
