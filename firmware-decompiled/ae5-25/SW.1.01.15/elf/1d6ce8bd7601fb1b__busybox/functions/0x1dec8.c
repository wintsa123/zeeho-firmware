// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c18c、FUN_0009ca14、FUN_00097222、FUN_0008603c，使用字符串 "login:"，并访问全局量 DAT_000d9120。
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
