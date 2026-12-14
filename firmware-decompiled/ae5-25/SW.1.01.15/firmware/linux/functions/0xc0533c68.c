// 功能：按时间顺序返回 timerqueue 中下一个定时器节点
// 名称：timerqueue_iterate_next
// 地址：0xc0533c68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0533c74) */

undefined4 timerqueue_iterate_next(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = rb_next();
  }
  return uVar1;
}
