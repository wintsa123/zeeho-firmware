// 功能：实现 interrupt：处理相关业务逻辑；调用 QEventDispatcherUNIX::interrupt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、eventfd_write，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：interrupt
// 地址：0x415b8bea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::interrupt() */

void QEventDispatcherUNIX::interrupt(void)

{
  bool bVar1;
  int *piVar2;
  ssize_t sVar3;
  int in_r0;
  uint3 in_r1;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_14;
  undefined4 uStack_10;

  *(undefined4 *)(*(int *)(in_r0 + 4) + 0x744) = 1;
  uStack_10 = 1;
  iVar5 = *(int *)(in_r0 + 4);
  piVar2 = (int *)(iVar5 + 0x740);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    bVar6 = iVar4 == 0;
    if (bVar6) {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
      iVar4 = 1;
      if (bVar1) {
        iVar4 = 0;
        *piVar2 = 1;
      }
    }
  } while (bVar6 && iVar4 == 1);
  DataMemoryBarrier(0x1f);
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar5 + 0x4c);
    if (iVar4 == -1) {
      do {
        iVar4 = eventfd_write(*(int *)(iVar5 + 0x48),1);
        if (iVar4 != -1) {
          return;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
    }
    else {
      uStack_14 = (uint)in_r1;
      do {
        sVar3 = write(iVar4,(void *)((int)&uStack_14 + 3),1);
        if (sVar3 != -1) {
          return;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
    }
  }
  return;
}
