// 功能：将调用转交给 kfree。
// 名称：serport_ldisc_close
// 地址：0xc05e4350
// 组件：Linux
// 反编译器：Ghidra 12.2

void serport_ldisc_close(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x164));
  return;
}
