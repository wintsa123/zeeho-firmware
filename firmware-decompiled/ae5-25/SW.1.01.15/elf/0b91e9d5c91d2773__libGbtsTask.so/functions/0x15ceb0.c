// 功能：实现 ObexUtilServSetPutContinueFunc：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServSetPutContinueFunc
// 地址：0x15ceb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServSetPutContinueFunc(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (((param_1 != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
     ((*(byte *)(param_1 + 0xe) & 0x7f) == 0xb)) {
    *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x2c) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
