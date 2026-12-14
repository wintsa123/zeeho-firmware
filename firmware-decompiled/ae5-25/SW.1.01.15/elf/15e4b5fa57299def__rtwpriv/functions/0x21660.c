// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021644，使用字符串 "0123456789"。
// 名称：FUN_00021660
// 地址：0x21660
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00021660(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_00021644("0123456789",0x10);
  FUN_00021644("abcdef",0x1a);
  FUN_00021644("ABCDEF",0x1a,extraout_r2,in_r3);
  return;
}
