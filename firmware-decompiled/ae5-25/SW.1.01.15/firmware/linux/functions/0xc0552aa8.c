// 功能：功能未能确认；可见对 __do_SAK_part_0 的调用。
// 名称：do_SAK_work
// 地址：0xc0552aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_SAK_work(int param_1)

{
  if (param_1 == 0x180) {
    return;
  }
  __do_SAK_part_0();
  return;
}
