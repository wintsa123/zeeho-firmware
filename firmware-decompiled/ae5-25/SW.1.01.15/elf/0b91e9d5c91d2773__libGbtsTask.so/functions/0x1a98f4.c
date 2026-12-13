// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：CsrBtCmL2caConftabFlushTo
// 地址：0x1a98f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabFlushTo(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((param_4 - 1U & 0xffff) < 0xfffe) {
    if (param_3 == 0) {
      uVar2 = 0x704;
    }
    else {
      uVar2 = 0x703;
    }
    FUN_001a9600(param_1,param_2,uVar2,param_4 * 1000,param_4 * 1000);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
