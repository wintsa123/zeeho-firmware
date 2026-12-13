// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：clear
// 地址：0x415652ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::clear() */

void __thiscall QUrl::clear(QUrl *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41566958(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)this = 0;
  return;
}
