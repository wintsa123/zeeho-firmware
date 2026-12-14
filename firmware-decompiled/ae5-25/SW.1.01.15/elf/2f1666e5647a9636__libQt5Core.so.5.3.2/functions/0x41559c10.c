// 功能：实现 tryLock：执行同步、等待或加解锁操作；调用 QLockFile::tryLock、QElapsedTimer::start、FUN_41578064、FUN_41577e44、FUN_414d5462，操作全局量 LAB_41559c36、DAT_4167d924，根据条件分支处理，包含循环遍历。
// 名称：tryLock
// 地址：0x41559c10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::tryLock(int) */

undefined4 __thiscall QLockFile::tryLock(QLockFile *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  QLockFile aQStack_44 [4];
  undefined *local_40;
  undefined4 local_3c;
  QElapsedTimer aQStack_38 [20];

  puVar4 = *(undefined4 **)this;
  if (0 < param_1) {
    QElapsedTimer::start(aQStack_38);
  }
  uVar5 = 100;
LAB_41559c36:
  do {
    uVar6 = FUN_41578064(puVar4);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar1 = (uint)uVar6;
    puVar4[3] = uVar1;
    if (uVar1 == 1) {
      if (*(char *)(puVar4 + 4) == '\0') {
        uVar6 = FUN_41577e44(puVar4);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) {
          local_40 = &DAT_4167d924;
          local_3c = *puVar4;
          FUN_414d5462();
          QString::append((QString *)&local_3c,(QString *)&local_40);
          QLockFile(aQStack_44,(QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_40);
          iVar2 = tryLock(aQStack_44,0);
          if (((iVar2 != 0) && (iVar2 = FUN_41577e44(puVar4), iVar2 != 0)) &&
             (iVar2 = FUN_41578258(puVar4), iVar2 != 0)) {
            ~QLockFile(aQStack_44);
            goto LAB_41559c36;
          }
          ~QLockFile(aQStack_44);
          uVar3 = extraout_r1;
        }
      }
    }
    else {
      if (uVar1 < 2) {
        *(undefined1 *)(puVar4 + 4) = 1;
        return 1;
      }
      if (uVar1 - 2 < 2) {
        return 0;
      }
    }
    if (param_1 == 0) {
      return 0;
    }
    if ((0 < param_1) && (iVar2 = QElapsedTimer::hasExpired(CONCAT44(uVar3,aQStack_38)), iVar2 != 0)
       ) {
      return 0;
    }
    QThread::msleep(uVar5);
    if ((int)uVar5 < 5000) {
      uVar5 = uVar5 << 1;
    }
  } while( true );
}
