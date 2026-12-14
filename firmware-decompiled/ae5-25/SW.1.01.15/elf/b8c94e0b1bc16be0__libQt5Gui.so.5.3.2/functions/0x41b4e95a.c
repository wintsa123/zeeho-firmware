// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QStaticText::detach、operator_new、FUN_41b4e7a4、FUN_41aefe48、FUN_41ad7834，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x41b4e95a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::detach() */

void __thiscall QStaticText::detach(QStaticText *this)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;

  if (**(int **)this != 1) {
    pvVar1 = operator_new(0x7c);
    FUN_41b4e7a4(pvVar1,*(undefined4 *)this);
    FUN_41aefe48(pvVar1);
    iVar2 = FUN_41ad7834(*(undefined4 *)this);
    if ((iVar2 == 0) && (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_41b4e8c0(pvVar3);
      operator_delete(pvVar3);
    }
    *(void **)this = pvVar1;
  }
  return;
}
