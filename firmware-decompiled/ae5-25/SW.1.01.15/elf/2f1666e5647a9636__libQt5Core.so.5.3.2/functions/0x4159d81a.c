// 功能：功能未能确认；函数体调用了 FUN_4159c804。
// 名称：key
// 地址：0x4159d81a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::key(int) const */

undefined4 __thiscall QMetaEnum::key(QMetaEnum *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
    if ((-1 < param_1) && (param_1 < *(int *)(iVar3 + (*(int *)(this + 4) + 2) * 4))) {
      uVar2 = FUN_4159c804(iVar1,*(undefined4 *)
                                  (iVar3 + (*(int *)(iVar3 + (*(int *)(this + 4) + 2) * 4 + 4) +
                                           param_1 * 2) * 4));
      return uVar2;
    }
  }
  return 0;
}
