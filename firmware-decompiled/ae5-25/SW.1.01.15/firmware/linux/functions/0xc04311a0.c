// 功能：功能未能确认；可见对 kmsg_dump、machine_restart 的调用。
// 名称：emergency_restart
// 地址：0xc04311a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void emergency_restart(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  kmsg_dump(3);
  machine_restart(0,extraout_r1,extraout_r2,in_r3);
  return;
}
