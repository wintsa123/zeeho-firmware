// 功能：将调用转交给 kobject_put。
// 名称：blk_put_queue
// 地址：0xc0519d70
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_put_queue(int param_1)

{
  kobject_put(param_1 + 0x214);
  return;
}
