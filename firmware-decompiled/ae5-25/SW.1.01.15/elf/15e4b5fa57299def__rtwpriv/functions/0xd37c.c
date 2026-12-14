// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_00009e18，使用字符串 "strlen: prevented read past end of buffer"，根据条件分支处理。
// 名称：FUN_0000d37c
// 地址：0xd37c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000d37c(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = FUN_0000a658();
  if (param_2 <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00009e18("strlen: prevented read past end of buffer",0);
  }
  return;
}
