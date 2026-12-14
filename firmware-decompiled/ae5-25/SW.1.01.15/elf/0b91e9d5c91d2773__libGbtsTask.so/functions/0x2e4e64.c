// 功能：实现 CsrBtGattConnInstUpdateParamRes：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstUpdateParamRes
// 地址：0x2e4e64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstUpdateParamRes(int param_1,short *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (((*(short *)(param_1 + 0x44) == *param_2) && (*(short *)(param_1 + 8) == 1)) &&
     (*(short *)(param_1 + 0x3c) == param_2[1])) {
    if ((char)param_2[3] == '\0') {
      param_2[2] = param_2[2] + 1;
    }
    else {
      *(undefined2 *)(param_1 + 0x3c) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
