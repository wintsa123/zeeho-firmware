// 功能：功能未能确认；可见函数指针操作。
// 名称：CsrLogTransportWrite
// 地址：0x294c94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportWrite(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = (*(code *)*param_1)(param_1[3]);
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])(param_1[3],param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
