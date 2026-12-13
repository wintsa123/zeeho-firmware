// 功能：QPaintBuffer：执行赋值操作。
// 名称：operator=
// 地址：0x41ba6eca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::TEMPNAMEPLACEHOLDERVALUE(QPaintBuffer const&) */

QPaintBuffer * __thiscall QPaintBuffer::operator=(QPaintBuffer *this,QPaintBuffer *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != *(int *)(this + 0xc)) {
    FUN_41ade9bc(iVar2);
    iVar1 = FUN_41ad7834(*(undefined4 *)(this + 0xc));
    if ((iVar1 != 0) && (pvVar3 = *(void **)(this + 0xc), pvVar3 != (void *)0x0)) {
      FUN_41ba6e14(pvVar3);
      operator_delete(pvVar3);
    }
    *(int *)(this + 0xc) = iVar2;
  }
  return this;
}
