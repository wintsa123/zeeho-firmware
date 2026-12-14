// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009e02，使用字符串 "%s:%d: assertion "%s" failed"。
// 名称：FUN_0000dc38
// 地址：0xdc38
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000dc38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    /* WARNING: Subroutine does not return */
  FUN_00009e02("%s:%d: assertion \"%s\" failed",param_1,param_2,param_3,param_4);
}
