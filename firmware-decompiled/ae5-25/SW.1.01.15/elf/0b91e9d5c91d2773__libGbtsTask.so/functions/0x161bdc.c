// 功能：功能未能确认；函数体调用了 FUN_001619c0。
// 名称：ObexUtilServPutResponse
// 地址：0x161bdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServPutResponse(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_001619c0(param_1,param_2,0,0,0,0,0,0,0,0,0,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
