// 功能：实现 CsrLogTransportWrite：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理。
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
