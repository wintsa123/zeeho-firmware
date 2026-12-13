// 功能：recursive_directory_iterator：执行赋值操作。
// 名称：operator=
// 地址：0x41d1b06c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1b0ac) */
/* WARNING: Removing unreachable block (ram,0x41d1b0ea) */
/* std::filesystem::__cxx11::recursive_directory_iterator::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::__cxx11::recursive_directory_iterator&&)
    */

recursive_directory_iterator * __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::operator=
          (recursive_directory_iterator *this,recursive_directory_iterator *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_1 + 4) = 0;
  piVar6 = *(int **)(this + 4);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)this = uVar2;
  *(undefined4 *)(this + 4) = uVar3;
  if (piVar6 != (int *)0x0) {
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*piVar6 + 8))(piVar6);
      piVar4 = piVar6 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar6 + 0xc))(piVar6);
      }
    }
  }
  return this;
}
