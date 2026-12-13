// 功能：功能未能确认；函数体调用了 FUN_4159c804。
// 名称：value
// 地址：0x4159df8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaClassInfo::value() const */

void __thiscall QMetaClassInfo::value(QMetaClassInfo *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    return;
  }
  FUN_4159c804(iVar1,*(undefined4 *)(*(int *)(iVar1 + 8) + (*(int *)(this + 4) + 1) * 4));
  return;
}
