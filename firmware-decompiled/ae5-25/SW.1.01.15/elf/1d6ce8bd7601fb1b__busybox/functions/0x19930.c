// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、thunk_FUN_0008f50c、FUN_000197bc、FUN_00019914、FUN_000197f8，操作全局量 DAT_000a5b4b、DAT_000baf15，根据条件分支处理。
// 名称：FUN_00019930
// 地址：0x19930
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019930(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (0 < param_1) {
    FUN_0008a950(&DAT_000a5b4b);
  }
  thunk_FUN_0008f50c(0xd);
  FUN_000197bc(param_3);
  FUN_00019914();
  FUN_0008a950(&DAT_000baf15);
  FUN_000197f8(param_2);
  return;
}
