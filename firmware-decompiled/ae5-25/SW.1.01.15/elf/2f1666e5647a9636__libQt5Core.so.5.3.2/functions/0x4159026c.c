// 功能：功能未能确认；可见对 detach 的调用。
// 名称：compact
// 地址：0x4159026c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::compact() */

void __thiscall QJsonObject::compact(QJsonObject *this)

{
  if ((*(int *)this != 0) && ((*(uint *)(*(int *)this + 0xc) & 0x7fffffff) != 0)) {
    detach(this,0);
    FUN_4158f14a(*(undefined4 *)this);
    *(int *)(this + 4) = *(int *)(*(int *)this + 8) + 8;
  }
  return;
}
