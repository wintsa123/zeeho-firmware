// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41876a52、QResizeEvent::QResizeEvent、QCoreApplication::sendEvent、FUN_41876bae、FUN_4188ac06，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41886684
// 地址：0x41886684
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41886684(QObject *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QSize aQStack_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  QResizeEvent aQStack_34 [32];

  FUN_41876a52(aQStack_44,*(int *)(param_1 + 0x14) + 0x10);
  local_3c = 0xffffffff;
  uStack_38 = 0xffffffff;
  QResizeEvent::QResizeEvent(aQStack_34,aQStack_44,(QSize *)&local_3c);
  QCoreApplication::sendEvent(param_1,(QEvent *)aQStack_34);
  FUN_41876bae((QSize *)&local_3c,*(int *)(param_1 + 4) + 0xc);
  for (iVar4 = 0; iVar1 = FUN_4188ac06((QSize *)&local_3c), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    piVar2 = (int *)FUN_4188ac10((QSize *)&local_3c,iVar4);
    iVar1 = *piVar2;
    if ((((int)((uint)*(byte *)(*(int *)(iVar1 + 4) + 0x10) << 0x1f) < 0) &&
        (-1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f)) &&
       (iVar3 = FUN_418739be(iVar1,0x23), iVar3 != 0)) {
      FUN_41886684(iVar1);
    }
  }
  FUN_4188acf2((QSize *)&local_3c);
  QResizeEvent::~QResizeEvent(aQStack_34);
  return;
}
