// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：indexOf
// 地址：0x8fd98
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::indexOf(int const&, int) const */

int __thiscall QList<int>::indexOf(QList<int> *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)this;
  iVar6 = *(int *)(iVar5 + 8);
  iVar2 = *(int *)(iVar5 + 0xc) - iVar6;
  if (param_2 < 0) {
    uVar3 = param_2 + iVar2;
    param_2 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
  if (param_2 < iVar2) {
    iVar2 = iVar5 + 0x10;
    piVar1 = (int *)(iVar2 + (param_2 + iVar6) * 4);
    do {
      piVar4 = piVar1;
      if (piVar4 == (int *)(iVar2 + *(int *)(iVar5 + 0xc) * 4)) goto LAB_0008fdd8;
      piVar1 = piVar4 + 1;
    } while (*piVar4 != *param_1);
    iVar2 = (int)piVar4 - (iVar2 + iVar6 * 4) >> 2;
  }
  else {
LAB_0008fdd8:
    iVar2 = -1;
  }
  return iVar2;
}
