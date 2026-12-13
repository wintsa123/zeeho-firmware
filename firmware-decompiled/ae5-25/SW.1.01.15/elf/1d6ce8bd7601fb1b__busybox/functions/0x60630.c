// 功能：功能未能确认；可见对 DAT_000d91b0 执行掩码为 0xfffffffe 的按位与操作。
// 名称：FUN_00060630
// 地址：0x60630
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00060630(void)

{
  undefined4 extraout_r1;
  undefined4 in_r3;

  FUN_0001b400(0);
  DAT_000d91b0 = DAT_000d91b0 & 0xfffffffe;
  FUN_0001d728(DAT_000d9458,extraout_r1,&DAT_000d91b0,in_r3);
  return;
}
