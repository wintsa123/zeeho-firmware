// 功能：QUnifiedTimer：启动 Timers。
// 名称：startTimers
// 地址：0x414d507c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::startTimers() */

void QUnifiedTimer::startTimers(void)

{
  QUnifiedTimer *in_r0;
  int iVar1;
  undefined4 in_r1;
  undefined4 uVar2;
  QListData *this;
  QListData *pQVar3;
  undefined8 uVar4;
  undefined4 local_1c;

  this = (QListData *)(in_r0 + 0x4c);
  in_r0[0x44] = (QUnifiedTimer)0x0;
  local_1c = in_r1;
  uVar4 = FUN_414d5484(this);
  if ((int)uVar4 == 0) {
    updateAnimationTimers(CONCAT44((int)((ulonglong)uVar4 >> 0x20),in_r0));
  }
  pQVar3 = (QListData *)(in_r0 + 0x50);
  iVar1 = FUN_414d5484(pQVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_414d5484(this);
    if (iVar1 == 0) {
      if (**(uint **)(in_r0 + 0x4c) < 2) {
        uVar2 = QListData::append(this,pQVar3);
      }
      else {
        uVar2 = FUN_414d55ca(this,0x7fffffff,
                             *(int *)(*(int *)(in_r0 + 0x50) + 0xc) -
                             *(int *)(*(int *)(in_r0 + 0x50) + 8));
      }
      FUN_414d3ad4(uVar2,*(int *)(in_r0 + 0x4c) + 0x10 + *(int *)(*(int *)(in_r0 + 0x4c) + 0xc) * 4,
                   *(int *)(in_r0 + 0x50) + 0x10 + *(int *)(*(int *)(in_r0 + 0x50) + 8) * 4);
    }
    else if (*(uint **)(in_r0 + 0x50) != *(uint **)(in_r0 + 0x4c)) {
      FUN_414d5740(&local_1c,pQVar3);
      uVar2 = *(undefined4 *)(in_r0 + 0x4c);
      *(undefined4 *)(in_r0 + 0x4c) = local_1c;
      local_1c = uVar2;
      FUN_414d555a(&local_1c);
    }
  }
  local_1c = *(undefined4 *)(in_r0 + 0x50);
  *(undefined1 **)(in_r0 + 0x50) = QListData::shared_null;
  FUN_414d555a(&local_1c);
  iVar1 = FUN_414d5484(this);
  if (iVar1 == 0) {
    localRestart(in_r0);
    iVar1 = QElapsedTimer::isValid((QElapsedTimer *)(in_r0 + 0x20));
    if (iVar1 == 0) {
      *(undefined8 *)(in_r0 + 0x30) = 0;
      QElapsedTimer::start((QElapsedTimer *)(in_r0 + 0x20));
    }
  }
  return;
}
