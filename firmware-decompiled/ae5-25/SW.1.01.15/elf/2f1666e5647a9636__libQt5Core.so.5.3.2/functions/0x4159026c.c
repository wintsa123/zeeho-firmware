// 功能：实现 compact：处理相关业务逻辑；调用 QJsonObject::compact、detach、FUN_4158f14a，根据条件分支处理，读写参数对象字段，返回处理结果。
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
