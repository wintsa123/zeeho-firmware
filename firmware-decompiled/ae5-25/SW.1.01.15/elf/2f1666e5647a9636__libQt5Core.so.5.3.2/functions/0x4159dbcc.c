// 功能：实现 name：处理相关业务逻辑；调用 QMetaProperty::name、FUN_4159c804，根据条件分支处理，返回处理结果。
// 名称：name
// 地址：0x4159dbcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::name() const */

void __thiscall QMetaProperty::name(QMetaProperty *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    return;
  }
  FUN_4159c804(iVar1,*(undefined4 *)
                      (*(int *)(iVar1 + 8) +
                      (*(int *)(this + 8) * 3 + *(int *)(*(int *)(iVar1 + 8) + 0x1c)) * 4));
  return;
}
