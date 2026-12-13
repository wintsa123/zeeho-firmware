// 功能：功能未能确认；可见对 QIODevice::isOpen 的调用。
// 名称：syncToDisk
// 地址：0x41555b98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::syncToDisk() */

undefined4 __thiscall QFileDevice::syncToDisk(QFileDevice *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if ((iVar1 == 0) || (*(int **)(iVar3 + 0x80) == (int *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41555bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(iVar3 + 0x80) + 0x14))();
  return uVar2;
}
