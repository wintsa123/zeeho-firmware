// 功能：实现 outputTypesForMethod：处理相关业务逻辑；调用 QDBusMetaObject::outputTypesForMethod，根据条件分支处理，返回处理结果。
// 名称：outputTypesForMethod
// 地址：0x34a78
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMetaObject::outputTypesForMethod(int) const */

int __thiscall QDBusMetaObject::outputTypesForMethod(QDBusMetaObject *this,int param_1)

{
  int iVar1;

  if ((param_1 < 0) || (iVar1 = *(int *)(this + 8), *(int *)(iVar1 + 0x10) <= param_1)) {
    return 0;
  }
  return iVar1 + *(int *)(iVar1 + (*(int *)(iVar1 + 0x3c) + param_1 * 2 + 1) * 4) * 4;
}
