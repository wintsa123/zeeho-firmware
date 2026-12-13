// 功能：功能未能确认；可见对 __chk_fail 的调用。
// 名称：__sprintf_chk
// 地址：0x41e11504
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __sprintf_chk(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined1 uStack00000000;

  if (param_2 < 1) {
    uVar1 = 4;
  }
  else {
    uVar1 = 6;
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  FUN_41db9e30(param_1,param_3,param_4,&param_5,uVar1);
  return;
}
