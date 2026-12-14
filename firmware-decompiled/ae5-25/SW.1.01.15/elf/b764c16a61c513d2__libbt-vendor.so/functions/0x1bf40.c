// 功能：实现 rtk_check_del_timer：检查条件或比较数据并返回判断结果；调用 FUN_0001b100、timer_settime，使用字符串 "stop a2dp packet"，根据条件分支处理，返回处理结果。
// 名称：rtk_check_del_timer
// 地址：0x1bf40
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int rtk_check_del_timer(int param_1)

{
  char cVar1;
  int iVar2;
  itimerspec iStack_18;

  if (param_1 == 2) {
    rtk_prof._156_4_ = 0;
    FUN_0001b100("stop a2dp packet");
    iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_18.it_interval.tv_sec = 0;
    iVar2 = timer_settime((timer_t)rtk_prof._108_4_,0,&iStack_18,(itimerspec *)0x0);
    return -(uint)(iVar2 != 0);
  }
  if (param_1 == 3) {
    rtk_prof._160_4_ = 0;
    FUN_0001b100("stop pan packet");
    iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_18.it_interval.tv_sec = 0;
    iVar2 = timer_settime((timer_t)rtk_prof._112_4_,0,&iStack_18,(itimerspec *)0x0);
    return -(uint)(iVar2 != 0);
  }
  if (param_1 == 5) {
    rtk_prof._164_4_ = 0;
    cVar1 = rtk_prof[0xb4];
  }
  else {
    if (param_1 != 6) {
      return param_1;
    }
    rtk_prof._168_4_ = 0;
    cVar1 = rtk_prof[0xb3];
  }
  if (cVar1 == '\0') {
    FUN_0001b100("stop hogp packet");
    iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_18.it_interval.tv_sec = 0;
    iVar2 = timer_settime((timer_t)rtk_prof._116_4_,0,&iStack_18,(itimerspec *)0x0);
    return -(uint)(iVar2 != 0);
  }
  return param_1;
}
