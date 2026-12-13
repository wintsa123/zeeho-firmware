// 功能：功能未能确认；可见对 QIODevice::isOpen 的调用。
// 名称：handle
// 地址：0x41555b64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::handle() const */

undefined4 __thiscall QFileDevice::handle(QFileDevice *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if ((iVar1 == 0) || (*(int **)(iVar3 + 0x80) == (int *)0x0)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x41555b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(iVar3 + 0x80) + 0x70))();
  return uVar2;
}
