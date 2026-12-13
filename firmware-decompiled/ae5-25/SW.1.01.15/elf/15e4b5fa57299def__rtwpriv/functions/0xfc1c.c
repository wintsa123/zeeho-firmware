// 功能：功能未能确认；函数体调用了 FUN_0000a658、FUN_00009e18。
// 名称：FUN_0000fc1c
// 地址：0xfc1c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000fc1c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;

  iVar1 = FUN_0000a658(param_2);
  if (param_3 < iVar1 + 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_00009e18("strcpy: prevented write past end of buffer",0x13902);
  }
  FUN_00009040(param_1,param_2);
  return;
}
