// 功能：实现 CsrBtGattUnsetPrivateAdvParams：处理相关业务逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattUnsetPrivateAdvParams
// 地址：0x2e3080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUnsetPrivateAdvParams(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x50) != 0) {
    CsrPmemFree();
    *(undefined4 *)(iVar2 + 0x50) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
