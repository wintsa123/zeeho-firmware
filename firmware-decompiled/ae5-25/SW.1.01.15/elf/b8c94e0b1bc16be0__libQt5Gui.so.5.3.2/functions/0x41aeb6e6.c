// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QPalette::detach、operator_new、FUN_41aec40c、FUN_41ad7834、FUN_41aec450，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：detach
// 地址：0x41aeb6e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::detach() */

void __thiscall QPalette::detach(QPalette *this)

{
  void *pvVar1;
  QBrush *this_00;
  QBrush *pQVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;

  if (**(int **)this != 1) {
    iVar3 = 0x54;
    pvVar1 = operator_new(0xfc);
    FUN_41aec40c();
    do {
      iVar5 = iVar3 + -0x50;
      do {
        this_00 = (QBrush *)((int)pvVar1 + iVar5);
        pQVar2 = (QBrush *)(*(int *)this + iVar5);
        iVar5 = iVar5 + 4;
        QBrush::operator=(this_00,pQVar2);
      } while (iVar3 != iVar5);
      iVar3 = iVar3 + 0x50;
    } while (iVar3 != 0x144);
    iVar3 = FUN_41ad7834(*(undefined4 *)this);
    if ((iVar3 == 0) && (pvVar4 = *(void **)this, pvVar4 != (void *)0x0)) {
      FUN_41aec450(pvVar4);
      operator_delete(pvVar4);
    }
    *(void **)this = pvVar1;
  }
  *(int *)(*(int *)this + 0xf8) = *(int *)(*(int *)this + 0xf8) + 1;
  return;
}
