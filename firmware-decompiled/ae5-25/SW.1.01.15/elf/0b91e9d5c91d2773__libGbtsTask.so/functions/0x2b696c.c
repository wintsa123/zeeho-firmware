// 功能：功能未能确认；通过 DAT_00485c2c + 0x10 处的函数指针间接调用。
// 名称：CsrMsgConvSerialize
// 地址：0x2b696c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMsgConvSerialize(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                        undefined4 param_5)

{
  undefined4 uVar1;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (DAT_00485c2c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_00485c2c + 0x10))(param_4,param_5,&local_20,param_1 + *param_3);
    *param_3 = local_20 + *param_3;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
