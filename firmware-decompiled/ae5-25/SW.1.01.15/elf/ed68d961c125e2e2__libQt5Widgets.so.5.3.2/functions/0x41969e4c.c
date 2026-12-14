// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::~QVariant、QEvent::QEvent、QCoreApplication::sendEvent、QEvent::~QEvent，使用字符串 "_q_polishItems"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41969e4c
// 地址：0x41969e4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969e4c(int param_1)

{
  void *__dest;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_50 [2];
  QVariant aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;

  if (*(int *)(*(int *)(param_1 + 0x8c) + 4) != 0) {
    QVariant::QVariant(aQStack_48,true);
    iVar3 = *(int *)(*(int *)(param_1 + 0x8c) + 4);
    for (iVar5 = 0; local_50[0] = *(int *)(param_1 + 0x8c), iVar5 < iVar3; iVar5 = iVar5 + 1) {
      piVar4 = *(int **)(local_50[0] + iVar5 * 4 + *(int *)(local_50[0] + 0xc));
      if (piVar4 != (int *)0x0) {
        iVar6 = piVar4[1];
        *(byte *)(iVar6 + 0xac) = *(byte *)(iVar6 + 0xac) & 0x7f;
        if (-1 < (int)((uint)*(byte *)(iVar6 + 0xa4) << 0x19)) {
          (**(code **)(*piVar4 + 0x84))((QVariant *)&local_38,piVar4,2,aQStack_48);
          QVariant::~QVariant((QVariant *)&local_38);
          (**(code **)(*piVar4 + 0x84))((QVariant *)&local_38,piVar4,0xc,aQStack_48);
          QVariant::~QVariant((QVariant *)&local_38);
        }
        if (*(char *)(iVar6 + 0xa6) < '\0') {
          QEvent::QEvent((QEvent *)&local_38,0x4b);
          QCoreApplication::sendEvent((QObject *)(piVar4 + -2),(QEvent *)&local_38);
          QEvent::~QEvent((QEvent *)&local_38);
        }
      }
    }
    iVar5 = param_1 + 0x8c;
    if (iVar3 == *(int *)(local_50[0] + 4)) {
      *(undefined4 **)(param_1 + 0x8c) = &QArrayData::shared_null;
      FUN_4197169c(&local_38,iVar5);
      FUN_4197077e(&local_38);
      FUN_4197077e(local_50);
    }
    else {
      iVar6 = *(int *)(local_50[0] + 0xc);
      iVar3 = iVar6 + iVar3 * 4;
      if ((iVar6 != iVar3) && ((*(uint *)(local_50[0] + 8) & 0x7fffffff) != 0)) {
        iVar3 = iVar3 - iVar6;
        FUN_41971700(iVar5);
        iVar2 = *(int *)(param_1 + 0x8c);
        iVar6 = iVar3 >> 2;
        __dest = (void *)(*(int *)(iVar2 + 0xc) + iVar2);
        memmove(__dest,(void *)((int)__dest + iVar3),(*(int *)(iVar2 + 4) - iVar6) * 4);
        *(int *)(*(int *)(param_1 + 0x8c) + 4) = *(int *)(*(int *)(param_1 + 0x8c) + 4) - iVar6;
      }
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4);
      FUN_419715dc(iVar5,uVar1,uVar1,0);
      iVar3 = *(int *)(param_1 + 0x8c);
      if (*(char *)(iVar3 + 0xb) < '\0') {
        *(byte *)(iVar3 + 0xb) = *(byte *)(iVar3 + 0xb) & 0x7f;
      }
      local_50[0] = 0;
      local_50[1] = 0;
      local_38 = 0;
      uStack_34 = 0;
      QMetaObject::invokeMethod
                (*(undefined4 *)(param_1 + 4),"_q_polishItems",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
                 ,0,0,0,0);
    }
    QVariant::~QVariant(aQStack_48);
  }
  return;
}
