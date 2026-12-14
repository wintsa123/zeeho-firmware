// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0000a172，操作全局量 DAT_0003ef14、DAT_0003e5a8。
// 名称：FUN_00027cb8
// 地址：0x27cb8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027cb8(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  thunk_FUN_0000a172(&DAT_0003ef14);
  thunk_FUN_0000a172(&DAT_0003e5a8,extraout_r1,extraout_r2,in_r3);
  return;
}
