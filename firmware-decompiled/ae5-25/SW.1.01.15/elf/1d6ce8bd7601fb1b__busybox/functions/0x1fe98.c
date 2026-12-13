// 功能：功能未能确认；函数体调用了 FUN_00097222、FUN_00097328。
// 名称：FUN_0001fe98
// 地址：0x1fe98
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fe98(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_00097222();
  FUN_00097328(DAT_000d9a80 + 0x308,extraout_r1,extraout_r2,in_r3);
  return;
}
