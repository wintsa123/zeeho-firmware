// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00009d50、FUN_0000d860、FUN_00009cb8、abort，使用字符串 "FORTIFY_SOURCE: %s. Calling abort()."，根据条件分支处理。
// 名称：FUN_00009e02
// 地址：0x9e02
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009e02(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;

  FUN_00009d50(param_1);
  uVar2 = FUN_0000d860();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 0) {
    FUN_00009cb8(iVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00009e02("FORTIFY_SOURCE: %s. Calling abort().",(int)uVar2);
}
