// 功能：实现 lockInternal：执行同步、等待或加解锁操作；调用 QBasicMutex::lockInternal、QElapsedTimer::start、ExclusiveAccess、hasExclusiveAccess、FUN_414de908，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：lockInternal
// 地址：0x414de9de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicMutex::lockInternal(int) */

undefined4 __thiscall QBasicMutex::lockInternal(QBasicMutex *this,int param_1)

{
  bool bVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r2;
  int extraout_r2_00;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_40;
  int local_3c;
  QElapsedTimer aQStack_38 [20];

  piVar3 = (int *)QElapsedTimer::start(aQStack_38);
  if (param_1 != 0) {
    if (0 < param_1) {
      piVar3 = (int *)(param_1 * 0x10624dd3);
      local_40 = param_1 / 1000;
      local_3c = (param_1 % 1000) * 1000000;
    }
    piVar7 = (int *)0x0;
    do {
      do {
        ExclusiveAccess(this);
        uVar4 = *(undefined4 *)this;
        bVar1 = (bool)hasExclusiveAccess(this);
      } while (!bVar1);
      *(undefined4 *)this = 3;
      FUN_414de908(piVar3,0,uVar4);
      if (extraout_r2 == 0) {
        return 1;
      }
      if (piVar7 == &local_40) {
        lVar2 = QElapsedTimer::nsecsElapsed(aQStack_38);
        lVar2 = (longlong)param_1 * 1000000 - lVar2;
        iVar5 = (int)lVar2;
        iVar6 = (int)((ulonglong)lVar2 >> 0x20);
        if (iVar6 < (int)(uint)(iVar5 == 0)) {
          return 0;
        }
        local_40 = __aeabi_ldivmod(iVar5,iVar6,1000000000,0);
        __aeabi_ldivmod(iVar5,iVar6,1000000000,0);
        local_3c = extraout_r2_00;
      }
      if (0 < param_1) {
        piVar7 = &local_40;
      }
      iVar5 = FUN_414de8b0(this,0,3,piVar7);
      piVar3 = (int *)0x0;
    } while ((iVar5 == 0) || (piVar3 = __errno_location(), *piVar3 != 0x6e));
  }
  return 0;
}
