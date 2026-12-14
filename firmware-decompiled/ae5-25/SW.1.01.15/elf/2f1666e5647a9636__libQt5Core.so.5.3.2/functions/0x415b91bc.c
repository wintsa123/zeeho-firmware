// 功能：实现 activateSocketNotifiers：处理相关业务逻辑；调用 QEventDispatcherUNIX::activateSocketNotifiers、QEvent::QEvent、FUN_415b95e4、QCoreApplication::notifyInternal、QEvent::~QEvent，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：activateSocketNotifiers
// 地址：0x415b91bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::activateSocketNotifiers() */

int QEventDispatcherUNIX::activateSocketNotifiers(void)

{
  int in_r0;
  uint uVar1;
  uint in_r3;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  QEvent aQStack_2c [8];
  uint uStack_24;

  iVar5 = *(int *)(in_r0 + 4);
  iVar4 = 0;
  if (*(int *)(iVar5 + 0x6b4) != 0) {
    iVar4 = 0;
    uStack_24 = in_r3;
    QEvent::QEvent(aQStack_2c,0x32);
    while (*(int *)(iVar5 + 0x6b4) != 0) {
      puVar6 = (undefined4 *)**(undefined4 **)(iVar5 + 0x6b8);
      FUN_415b95e4(iVar5 + 0x6b0,0);
      uVar2 = puVar6[1];
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0x1f;
      }
      uVar3 = uVar2 & 0x1f;
      if (-1 < (int)-uVar2) {
        uVar3 = -(-uVar2 & 0x1f);
      }
      uVar2 = *(uint *)(puVar6[2] + ((int)uVar1 >> 5) * 4);
      uVar3 = 1 << (uVar3 & 0xff);
      if ((uVar2 & uVar3) != 0) {
        *(uint *)(puVar6[2] + ((int)uVar1 >> 5) * 4) = uVar2 & ~uVar3;
        uStack_24 = uStack_24 & 0xfffdffff;
        if (QCoreApplication::self != (QCoreApplication *)0x0) {
          QCoreApplication::notifyInternal(QCoreApplication::self,(QObject *)*puVar6,aQStack_2c);
        }
        iVar4 = iVar4 + 1;
      }
    }
    QEvent::~QEvent(aQStack_2c);
  }
  return iVar4;
}
