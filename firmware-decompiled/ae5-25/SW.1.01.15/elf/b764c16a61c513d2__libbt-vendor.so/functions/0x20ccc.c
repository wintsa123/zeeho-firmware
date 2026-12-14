// 功能：实现 poll_timer_flush：复制、移动或整理数据；调用 timer_create、timer_settime，操作全局量 DAT_0003d800、LAB_00020d2c，根据条件分支处理。
// 名称：poll_timer_flush
// 地址：0x20ccc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void poll_timer_flush(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  itimerspec local_68;
  sigval_t local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  bVar1 = (byte)DAT_0003d800;
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_58.sival_int = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  if ((byte)DAT_0003d800 == 1) {
    uVar2 = (uint)DAT_0003d800._1_1_;
    uStack_44 = uStack_54;
    uStack_3c = uStack_54;
    uStack_34 = uStack_54;
    uStack_2c = uStack_54;
    uStack_24 = uStack_54;
    uStack_1c = uStack_54;
    if (uVar2 == 0) {
      local_58.sival_int = (int)&DAT_0003d800 + 4;
      local_50 = 2;
      local_4c = poll_idle_timeout;
      local_48 = uVar2;
      iVar3 = timer_create(1,(sigevent *)&local_58,(timer_t *)((int)&DAT_0003d800 + 4));
      if (iVar3 == 0) {
        DAT_0003d800._1_1_ = bVar1;
        goto LAB_00020d2c;
      }
      uVar2 = (uint)DAT_0003d800._1_1_;
    }
    if (uVar2 == 1) {
LAB_00020d2c:
      local_68.it_interval.tv_sec = 0;
      local_68.it_interval.tv_nsec = 0;
      local_68.it_value.tv_sec = DAT_0003d808 / 1000;
      local_68.it_value.tv_nsec = (DAT_0003d808 % 1000) * 1000000;
      timer_settime(DAT_0003d800._4_4_,0,&local_68,(itimerspec *)0x0);
      return;
    }
  }
  return;
}
