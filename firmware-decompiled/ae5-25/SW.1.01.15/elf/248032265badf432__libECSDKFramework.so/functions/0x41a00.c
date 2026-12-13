// 功能：功能未能确认；可见对 std::__throw_system_error、DataMemoryBarrier 的调用。
// 名称：clear
// 地址：0x41a00
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041ab2) */
/* WARNING: Removing unreachable block (ram,0x00041aba) */
/* WARNING: Removing unreachable block (ram,0x00041a52) */
/* WARNING: Removing unreachable block (ram,0x00041a5e) */
/* ECSDKFrameWork::ECAudioDataArray::clear() */

void __thiscall ECSDKFrameWork::ECAudioDataArray::clear(ECAudioDataArray *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar7 = *(int *)(this + 0x18);
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 != iVar7) {
    iVar5 = iVar7;
LAB_00041a48:
    do {
      piVar6 = *(int **)(iVar5 + 4);
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar6 + 8))(piVar6);
          DataMemoryBarrier(0x1b);
          piVar4 = piVar6 + 2;
          do {
            ExclusiveAccess(piVar4);
            iVar3 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            iVar5 = iVar5 + 8;
            (**(code **)(*piVar6 + 0xc))(piVar6);
            if (iVar5 == iVar2) break;
            goto LAB_00041a48;
          }
        }
      }
      iVar5 = iVar5 + 8;
    } while (iVar5 != iVar2);
    *(int *)(this + 0x1c) = iVar7;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
