// 功能：通过独占访问更新原子值，失败时按循环条件重试，操作为 deref<int>。
// 名称：deref<int>
// 地址：0x2ccaa
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* bool QBasicAtomicOps<4>::deref<int>(int&) */

bool QBasicAtomicOps<4>::deref<int>(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}
