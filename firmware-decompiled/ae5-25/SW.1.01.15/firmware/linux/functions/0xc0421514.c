// 功能：功能未能确认；可见对 do_softirq_part_0 的调用。
// 名称：do_softirq
// 地址：0xc0421514
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_softirq(void)

{
  undefined1 uStack00000000;

  if ((*(uint *)(((uint)&uStack00000000 & 0xffffe01f) + 4) & 0x1fff00) == 0) {
    do_softirq_part_0();
    return;
  }
  return;
}
