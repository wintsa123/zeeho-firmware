// 功能：实现 CsrBtGattConnFsmPrivateCentralAdvRestarted：处理相关业务逻辑；调用 CsrCmnListSearch、CsrBtGattStartScanProcedure、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivateCentralAdvRestarted
// 地址：0x2d7e98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralAdvRestarted(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;
  undefined2 local_18;
  int local_14;

  iVar3 = *param_1;
  local_18 = 2;
  local_14 = __stack_chk_guard;
  local_1c = iVar3;
  iVar1 = CsrCmnListSearch(iVar3 + 0x28,CsrBtGattAppIsProcedureMaskSet,&local_1c);
  if (iVar1 == 0) {
    uVar2 = 0x17;
  }
  else {
    CsrBtGattStartScanProcedure(iVar3,4);
    uVar2 = 0x3fff;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
