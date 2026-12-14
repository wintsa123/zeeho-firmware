// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_00017d80，使用字符串 "WifiConfig"，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00021cdc
// 地址：0x21cdc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00021cdc(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_28 [28];

  FUN_00017c9c(auStack_28,"WifiConfig","WifiConfig","getSoftapCfgFilePath",0);
  FUN_00017d80(auStack_28);
                    /* WARNING: Could not recover jumptable at 0x00021d04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + 0x18);
  return;
}
