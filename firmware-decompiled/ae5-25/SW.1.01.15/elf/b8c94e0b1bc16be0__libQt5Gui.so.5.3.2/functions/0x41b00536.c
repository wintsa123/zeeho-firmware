// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// 名称：detach
// 地址：0x41b00536
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::detach() */

void __thiscall QIcon::detach(QIcon *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;

  if (*(int *)this != 0) {
    if (*(int *)(*(int *)this + 4) != 1) {
      puVar1 = operator_new(0x10);
      FUN_41afffb8();
      uVar2 = (**(code **)(*(int *)**(undefined4 **)this + 0x20))();
      *puVar1 = uVar2;
      iVar3 = FUN_41ad7834(*(int *)this + 4);
      if ((iVar3 == 0) && (pvVar4 = *(void **)this, pvVar4 != (void *)0x0)) {
        FUN_41b01d18(pvVar4);
        operator_delete(pvVar4);
      }
      *(undefined4 **)this = puVar1;
    }
    *(int *)(*(int *)this + 0xc) = *(int *)(*(int *)this + 0xc) + 1;
  }
  return;
}
