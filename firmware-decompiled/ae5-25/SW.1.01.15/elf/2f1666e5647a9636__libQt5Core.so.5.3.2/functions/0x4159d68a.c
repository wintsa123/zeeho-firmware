// 功能：功能未能确认；函数体调用了 FUN_4159f180。
// 名称：revision
// 地址：0x4159d68a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::revision() const */

undefined4 __thiscall QMetaMethod::revision(QMetaMethod *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((*(int *)this == 0) ||
     (iVar4 = *(int *)(*(int *)this + 8),
     (*(uint *)(iVar4 + (*(int *)(this + 4) + 4) * 4) & 0x80) == 0)) {
    return 0;
  }
  iVar2 = *(int *)(iVar4 + 0x10);
  iVar3 = *(int *)(iVar4 + 0x14);
  iVar1 = FUN_4159f180();
  return *(undefined4 *)(iVar4 + (iVar3 + iVar2 * 5 + iVar1) * 4);
}
