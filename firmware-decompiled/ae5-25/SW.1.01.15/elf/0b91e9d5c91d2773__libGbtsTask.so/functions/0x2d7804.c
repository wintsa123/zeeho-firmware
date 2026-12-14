// 功能：实现 CsrBtGattConnFsmPrivateCentralAttConnectInitiating：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、CsrBtGattResetPrivateCentralTimer、CsrSchedTimerSet、CsrBtGattConnFsmAttConnectInitiating、FUN_002d54d0，操作全局量 DAT_002d51dd，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralAttConnectInitiating
// 地址：0x2d7804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralAttConnectInitiating(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24;
  undefined2 local_20;
  int local_1c;

  iVar3 = *param_1;
  local_20 = 2;
  local_1c = __stack_chk_guard;
  local_24 = iVar3;
  iVar1 = CsrCmnListSearch(iVar3 + 0x28,CsrBtGattAppIsProcedureMaskSet,&local_24);
  if (iVar1 != 0) {
    CsrBtGattResetPrivateCentralTimer(iVar3);
    uVar2 = CsrSchedTimerSet(10000000,&DAT_002d51dd,0,iVar3);
    *(undefined4 *)(iVar3 + 0xac) = uVar2;
  }
  CsrBtGattConnFsmAttConnectInitiating(param_1,param_2);
  FUN_002d54d0(iVar3,0x10000);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
