// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_00054a78，使用字符串 "Timeout on waiting peer to become ready for G…"。
// 名称：FUN_000586a8
// 地址：0x586a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000586a8(undefined4 param_1)

{
  FUN_00054846(param_1,"Timeout on waiting peer to become ready for GO Negotiation");
  FUN_00054a78(param_1,0xffffffff);
  return;
}
