// 功能：实现 valueToKey：处理相关业务逻辑；调用 QMetaEnum::valueToKey、FUN_4159c804，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：valueToKey
// 地址：0x4159d990
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::valueToKey(int) const */

undefined4 __thiscall QMetaEnum::valueToKey(QMetaEnum *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
    iVar4 = *(int *)(iVar3 + (*(int *)(this + 4) + 2) * 4 + 4);
    for (iVar5 = 0; iVar5 < *(int *)(iVar3 + (*(int *)(this + 4) + 2) * 4); iVar5 = iVar5 + 1) {
      if (*(int *)(iVar3 + 4 + iVar4 * 4) == param_1) {
        uVar2 = FUN_4159c804(iVar1,*(undefined4 *)(iVar3 + iVar4 * 4));
        return uVar2;
      }
      iVar4 = iVar4 + 2;
    }
  }
  return 0;
}
