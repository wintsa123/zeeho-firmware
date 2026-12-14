// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00009cb8、FUN_00009e02、abort，使用字符串 "FORTIFY_SOURCE: %s. Calling abort()."，根据条件分支处理。
// 名称：FUN_00009e18
// 地址：0x9e18
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009e18(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00009cb8(param_2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00009e02("FORTIFY_SOURCE: %s. Calling abort().",param_1);
}
