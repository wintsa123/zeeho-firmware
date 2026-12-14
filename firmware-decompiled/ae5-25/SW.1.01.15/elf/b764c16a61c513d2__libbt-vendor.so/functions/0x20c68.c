// 功能：实现 poll_enable：初始化、分配或创建对象并建立所需关联；调用 timer_settime，操作全局量 DAT_0003d800，根据条件分支处理。
// 名称：poll_enable
// 地址：0x20c68
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void poll_enable(int param_1)

{
  itimerspec local_18;

  if (param_1 == 1) {
    if ((char)DAT_0003d800 == '\x01') {
      return;
    }
  }
  else if (param_1 == 0) {
    if ((char)DAT_0003d800 == '\0') {
      return;
    }
    if (DAT_0003d800._1_1_ == '\x01') {
      local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_18.it_interval.tv_sec = 0;
      timer_settime(DAT_0003d800._4_4_,0,&local_18,(itimerspec *)0x0);
    }
    DAT_0003d800._0_1_ = 0;
    return;
  }
  DAT_0003d800._0_1_ = 1;
  return;
}
