// 功能：实现 CsrBtCmFlushCmCacheStartTimer：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmFlushCmCacheStopTimer、CsrSchedTimerSet、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmFlushCmCacheStartTimer
// 地址：0x1997dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmFlushCmCacheStartTimer(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  CsrBtCmFlushCmCacheStopTimer();
  uVar3 = CsrSchedTimerSet(25000000,CsrBtCmFlushCmCacheTimeout,0,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
