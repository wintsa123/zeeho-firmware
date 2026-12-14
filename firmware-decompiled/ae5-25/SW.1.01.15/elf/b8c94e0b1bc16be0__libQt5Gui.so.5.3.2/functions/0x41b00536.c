// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QIcon::detach、operator_new、FUN_41afffb8、FUN_41ad7834、FUN_41b01d18，根据条件分支处理，返回处理结果。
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
