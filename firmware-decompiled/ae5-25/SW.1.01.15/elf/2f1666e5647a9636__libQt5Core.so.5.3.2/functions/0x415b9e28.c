// 功能：实现 activateTimers：处理相关业务逻辑；调用 QTimerInfoList::activateTimers、updateCurrentTime、repairTimersIfNeeded、FUN_415ba036、FUN_415ba182，操作全局量 LAB_415b9eda，根据条件分支处理，包含循环遍历。
// 名称：activateTimers
// 地址：0x415b9e28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::activateTimers() */

int __thiscall QTimerInfoList::activateTimers(QTimerInfoList *this)

{
  int iVar1;
  QTimerInfo *pQVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  QTimerInfo *pQVar7;
  bool bVar8;
  QTimerInfo *local_48;
  void **local_44;
  int *local_40;
  undefined4 uStack_3c;
  int *local_38;
  undefined4 uStack_34;
  byte local_2e;

  if (qt_disable_lowpriority_timers == '\0') {
    iVar6 = 0;
    if (*(int *)(*(int *)this + 0xc) != *(int *)(*(int *)this + 8)) {
      *(undefined4 *)(this + 0x18) = 0;
      updateCurrentTime();
      repairTimersIfNeeded();
      iVar6 = *(int *)this;
      piVar4 = (int *)(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4);
      iVar5 = 0;
      while (piVar4 != (int *)(iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4)) {
        iVar1 = *piVar4;
        piVar4 = piVar4 + 1;
        iVar1 = FUN_415ba036(&local_40,iVar1 + 0xc);
        if (iVar1 != 0) break;
        iVar5 = iVar5 + 1;
      }
      iVar6 = 0;
      while ((bVar8 = iVar5 != 0, iVar5 = iVar5 + -1, bVar8 &&
             (*(int *)(*(int *)this + 0xc) != *(int *)(*(int *)this + 8)))) {
        FUN_415ba182((QTimerEvent *)&local_38,this);
        pQVar7 = (QTimerInfo *)*local_38;
        local_48 = pQVar7;
        iVar1 = FUN_415ba036(&local_40,pQVar7 + 0xc);
        if (iVar1 != 0) break;
        pQVar2 = *(QTimerInfo **)(this + 0x18);
        if (pQVar2 == (QTimerInfo *)0x0) {
LAB_415b9eda:
          *(QTimerInfo **)(this + 0x18) = pQVar7;
        }
        else {
          if (pQVar7 == pQVar2) break;
          if (*(int *)(pQVar7 + 4) <= *(int *)(pQVar2 + 4)) goto LAB_415b9eda;
        }
        FUN_415ba182(&local_44,this);
        puVar3 = *(uint **)this;
        if (1 < *puVar3) {
          iVar1 = (int)local_44 - (int)(puVar3 + puVar3[2] + 4);
          FUN_415ba182((QTimerEvent *)&local_38,this);
          local_44 = (void **)((int)local_38 + iVar1);
        }
        QListData::erase((QListData *)this,local_44);
        pQVar7 = local_48;
        local_38 = local_40;
        uStack_34 = uStack_3c;
        if (*(uint *)(local_48 + 8) < 2) {
          pQVar2 = local_48 + 0xc;
          FUN_415ba088(pQVar2,*(undefined4 *)(local_48 + 4));
          iVar1 = FUN_415ba036(pQVar2,(QTimerEvent *)&local_38);
          if (iVar1 != 0) {
            *(int **)pQVar2 = local_38;
            *(undefined4 *)(pQVar7 + 0x10) = uStack_34;
            FUN_415ba088(pQVar2,*(undefined4 *)(pQVar7 + 4));
          }
          if (*(int *)(pQVar7 + 8) == 1) {
            FUN_415b9926(pQVar7,local_38,uStack_34);
          }
        }
        else if (*(uint *)(local_48 + 8) == 2) {
          iVar1 = *(int *)(local_48 + 0xc) + *(int *)(local_48 + 4);
          *(int *)(local_48 + 0xc) = iVar1;
          if (iVar1 <= (int)local_40) {
            *(int *)(local_48 + 0xc) = *(int *)(local_48 + 4) + (int)local_40;
          }
        }
        timerInsert(this,local_48);
        if (0 < *(int *)(local_48 + 4)) {
          iVar6 = iVar6 + 1;
        }
        if (*(int *)(local_48 + 0x18) == 0) {
          *(QTimerInfo ***)(local_48 + 0x18) = &local_48;
          QTimerEvent::QTimerEvent((QTimerEvent *)&local_38,*(int *)local_48);
          local_2e = local_2e & 0xfd;
          if (QCoreApplication::self != (QCoreApplication *)0x0) {
            QCoreApplication::notifyInternal
                      (QCoreApplication::self,*(QObject **)(local_48 + 0x14),(QEvent *)&local_38);
          }
          if (local_48 != (QTimerInfo *)0x0) {
            *(int *)(local_48 + 0x18) = 0;
          }
          QTimerEvent::~QTimerEvent((QTimerEvent *)&local_38);
        }
      }
      *(undefined4 *)(this + 0x18) = 0;
    }
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}
