// 功能：实现 CsrBtCmDmStoreActualMode：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmStoreActualMode
// 地址：0x19df44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmStoreActualMode(int *param_1)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = *param_1;
  local_14 = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),&local_18);
  if (local_18 != 0) {
    *(undefined1 *)(local_18 + 0x77) = *(undefined1 *)(iVar1 + 0x10);
    *(undefined2 *)(local_18 + 0x66) = *(undefined2 *)(iVar1 + 0x12);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
