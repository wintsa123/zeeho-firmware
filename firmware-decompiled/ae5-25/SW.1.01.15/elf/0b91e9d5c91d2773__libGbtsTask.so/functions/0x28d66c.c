// 功能：实现 CsrBtUtilSdrInsertLocalServerChannel：设置、写入或发送数据；调用 CsrBtUtilBllGetEntryPtrFromIndexEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdrInsertLocalServerChannel
// 地址：0x28d66c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrInsertLocalServerChannel(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx();
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)(*piVar2 + 10) = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2 != (int *)0x0);
  }
  return;
}
