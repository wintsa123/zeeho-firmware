// 功能：RTL8703B 第 2 片 MIPS16 入口 0x801033d0，仅当 0x8011787c 的值为全 1 时先调用回调，再提交同一回调并用更新后的槽值和参数 2000 发起后续调用。
// 名称：FUN_000468fc
// 地址：0x468fc
// 组件：libGbtsDriver.so
// 反编译器：GNU objdump MIPS16，按指令与延迟槽手工还原伪 C

void FUN_000468fc(void)
{
  uint *slot = (uint *)0x8011787c;

  if (*slot == 0xffffffff) {
    // MIPS16 的 JAL 目标和回调指针保留低位模式标志。
    (*(code *)0x80103351)();
    (*(code *)0x80008855)(1,slot,0x80103351,0,0);
    (*(code *)0x800087e9)(*slot,2000);
  }
}
