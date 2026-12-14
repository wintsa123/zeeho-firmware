// 功能：实现 CsrBtGattConnInstUpdateServiceHandle：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstUpdateServiceHandle
// 地址：0x2e2938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstUpdateServiceHandle(int param_1,short *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(param_1 + 0x44) == *param_2) && (*(short *)(param_1 + 8) == 1)) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 2);
    *(char *)(param_1 + 0x50) = (char)param_2[4];
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
