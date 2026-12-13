// 功能：ECLoop：停止 Loop。
// 名称：stopLoop
// 地址：0x185d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECLoop::stopLoop() */

undefined4 __thiscall CarbitECSDK::ECLoop::stopLoop(ECLoop *this)

{
  bool bVar1;
  thread *this_00;
  int *piVar2;
  int iVar3;
  ECLoop *pEVar4;

  ecLog(1,1,"DEBUG","%s stopLoop begin",*(undefined4 *)(this + 0xc));
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(this + 8) < 4) {
    DataMemoryBarrier(0x1b);
    pEVar4 = this + 8;
    DataMemoryBarrier(0x1b);
    if (*(int *)(this + 8) == 0) {
      startLoop(this);
    }
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (1 < *(int *)pEVar4) break;
      sched_yield();
    }
    iVar3 = *(int *)(this + 4);
    while (iVar3 == 0) {
      sched_yield();
      iVar3 = *(int *)(this + 4);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pEVar4);
      if (*(int *)pEVar4 != 2) goto LAB_00185e0e;
      bVar1 = (bool)hasExclusiveAccess(pEVar4);
    } while (!bVar1);
    *(undefined4 *)pEVar4 = 3;
LAB_00185e0e:
    DataMemoryBarrier(0x1b);
    if (*(code **)(*(int *)this + 0x14) != stopAction + 1) {
      (**(code **)(*(int *)this + 0x14))(this);
    }
  }
  this_00 = *(thread **)(this + 4);
  if (this_00 != (thread *)0x0) {
    if (*(int *)this_00 != 0) {
      std::thread::join(this_00);
    }
    ecLog(1,2,"INFO","%s loop gc",*(undefined4 *)(this + 0xc));
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar2);
    }
    *(undefined4 *)(this + 4) = 0;
  }
  ecLog(1,1,"DEBUG","%s stopLoop end",*(undefined4 *)(this + 0xc));
  return 0;
}
