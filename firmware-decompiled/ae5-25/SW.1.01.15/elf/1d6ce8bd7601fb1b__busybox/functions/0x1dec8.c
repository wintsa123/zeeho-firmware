// 功能：功能未能确认；函数体调用了 FUN_0001c18c、FUN_0009ca14。
// 名称：FUN_0001dec8
// 地址：0x1dec8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001dec8(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  uVar1 = FUN_0001c18c();
  FUN_0009ca14(uVar1,&DAT_000d9120);
  FUN_0009ca14(" login: ",&DAT_000d9120);
  FUN_00097222();
  FUN_0008603c(uVar1,extraout_r1,extraout_r2,in_r3);
  return;
}
