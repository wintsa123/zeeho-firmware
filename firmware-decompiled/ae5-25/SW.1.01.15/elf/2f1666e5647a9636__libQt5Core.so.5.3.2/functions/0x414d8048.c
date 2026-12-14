// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QAnimationGroup::clear，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：clear
// 地址：0x414d8048
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::clear() */

void __thiscall QAnimationGroup::clear(QAnimationGroup *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar2 = *(int *)(*(int *)(this + 4) + 0x60);
  iVar3 = *(int *)(iVar2 + 0xc);
  piVar4 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  while ((int *)(iVar2 + 0x10 + iVar3 * 4) != piVar4) {
    piVar5 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    piVar4 = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
  }
  return;
}
