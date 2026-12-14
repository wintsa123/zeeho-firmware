// 功能：实现 tryAcquire：查询、读取或获取所需数据；调用 QSemaphore::tryAcquire、FUN_414de02c、QWaitCondition::wait、VectorShiftRight、QElapsedTimer::start，操作全局量 LAB_414df5f4，根据条件分支处理，包含循环遍历。
// 名称：tryAcquire
// 地址：0x414df55e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSemaphore::tryAcquire(int, int) */

undefined4 __thiscall QSemaphore::tryAcquire(QSemaphore *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint local_34;
  QElapsedTimer aQStack_30 [16];

  FUN_414de02c(&local_34,*(undefined4 *)this);
  if (param_2 < 0) {
    while (*(int *)(*(int *)this + 8) < param_1) {
      QWaitCondition::wait
                ((QWaitCondition *)(*(int *)this + 4),(QMutex *)(local_34 & 0xfffffffe),0xffffffff);
    }
LAB_414df5f4:
    uVar3 = 1;
    *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) - param_1;
  }
  else {
    uVar4 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
    QElapsedTimer::start(aQStack_30);
    do {
      if (param_1 <= *(int *)(*(int *)this + 8)) goto LAB_414df5f4;
      uVar5 = QElapsedTimer::elapsed(aQStack_30);
      uVar1 = (uint)uVar5;
    } while (((int)(uint)((uint)uVar4 == uVar1) <=
              (int)(((int)((ulonglong)uVar4 >> 0x20) - (int)((ulonglong)uVar5 >> 0x20)) -
                   (uint)((uint)uVar4 < uVar1))) &&
            (iVar2 = QWaitCondition::wait
                               ((QWaitCondition *)(*(int *)this + 4),
                                (QMutex *)(local_34 & 0xfffffffe),param_2 - uVar1), iVar2 != 0));
    uVar3 = 0;
  }
  FUN_414df438(&local_34);
  return uVar3;
}
