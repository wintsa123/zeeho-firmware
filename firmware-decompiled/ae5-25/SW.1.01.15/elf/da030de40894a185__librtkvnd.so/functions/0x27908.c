// 功能：实现 poll_enable：初始化、分配或创建对象并建立所需关联；调用 bw_debug、timer_settime，使用字符串 "poll_enable: turn_on %d, state %d"，并访问全局量 DAT_0004935c，根据条件分支处理。
// 名称：poll_enable
// 地址：0x27908
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void poll_enable(int param_1)

{
  int iVar1;
  itimerspec local_20;

  bw_debug(stdout,"poll_enable: turn_on %d, state %d",param_1,(char)DAT_0004935c);
  if (param_1 == 1) {
    if ((char)DAT_0004935c == '\x01') {
      bw_debug(stdout,"poll_enable: poll is already on!!!");
      return;
    }
  }
  else if (param_1 == 0) {
    if ((char)DAT_0004935c == '\0') {
      bw_debug(stdout,"poll_enable: poll is already off!!!");
      return;
    }
    bw_debug(stdout,"poll_timer_stop: timer_created %d",DAT_0004935c._1_1_);
    if (DAT_0004935c._1_1_ == '\x01') {
      local_20.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_20.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_20.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_20.it_interval.tv_sec = 0;
      iVar1 = timer_settime(DAT_0004935c._4_4_,0,&local_20,(itimerspec *)0x0);
      if (iVar1 == -1) {
        bw_debug(stdout,"[STOP] Failed to set poll idle timeout");
      }
    }
    DAT_0004935c._0_1_ = 0;
    return;
  }
  DAT_0004935c._0_1_ = 1;
  return;
}
