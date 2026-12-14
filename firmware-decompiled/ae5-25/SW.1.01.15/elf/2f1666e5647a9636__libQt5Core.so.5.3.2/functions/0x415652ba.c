// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QUrl::clear、FUN_414d552c、FUN_41566958、operator_delete，根据条件分支处理，返回处理结果。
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
