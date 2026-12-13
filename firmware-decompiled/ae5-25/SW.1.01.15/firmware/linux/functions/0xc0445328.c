// 功能：功能未能确认；高精度定时器的获取路径（hrtimer_get_next_event），调用 __hrtimer_get_next_event。
// 名称：hrtimer_get_next_event
// 地址：0xc0445328
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 hrtimer_get_next_event(void)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  disableIRQinterrupts();
  if ((int)((uint)DAT_c0816616 << 0x1e) < 0) {
    uStack_10 = 0xffffffff;
    uStack_c = 0x7fffffff;
  }
  else {
    __hrtimer_get_next_event(&uStack_10,&DAT_c0816600);
  }
  return CONCAT44(uStack_c,uStack_10);
}
