// 功能：功能未能确认；可见对 QCollatorPrivate::cleanup、QLocale 的调用。
// 名称：detach
// 地址：0x414e56d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::detach() */

void __thiscall QCollator::detach(QCollator *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;

  if (**(int **)this == 1) {
    return;
  }
  puVar1 = operator_new(0xc);
  FUN_414e57bc();
  iVar3 = *(int *)this;
  *puVar1 = 1;
  QLocale::operator=((QLocale *)(puVar1 + 1),(QLocale *)(iVar3 + 4));
  uVar2 = *(undefined4 *)this;
  puVar1[2] = 0;
  iVar3 = FUN_414d552c(uVar2);
  if ((iVar3 == 0) && (pvVar4 = *(void **)this, pvVar4 != (void *)0x0)) {
    QCollatorPrivate::cleanup();
    QLocale::~QLocale((QLocale *)((int)pvVar4 + 4));
    operator_delete(pvVar4);
  }
  *(undefined4 **)this = puVar1;
  QCollatorPrivate::init();
  return;
}
