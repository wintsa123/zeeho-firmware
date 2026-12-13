// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// 名称：detach
// 地址：0x41b54e80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSupportedWritingSystems::detach() */

void __thiscall QSupportedWritingSystems::detach(QSupportedWritingSystems *this)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (**(int **)this != 1) {
    puVar1 = operator_new(8);
    iVar2 = *(int *)this;
    *puVar1 = 1;
    FUN_41b555d4(puVar1 + 1,iVar2 + 4);
    iVar2 = FUN_41ad7834(*(undefined4 *)this);
    if ((iVar2 == 0) && (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_41b5556c((int)pvVar3 + 4);
      operator_delete(pvVar3);
    }
    *(undefined4 **)this = puVar1;
  }
  return;
}
