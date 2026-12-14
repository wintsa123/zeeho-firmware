// 功能：实现 increment：处理相关业务逻辑；调用 block、std::filesystem::__cxx11::directory_iterator::increment、_V2::generic_category、_Dir::advance、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：increment
// 地址：0x41d1ae44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1aec8) */
/* WARNING: Removing unreachable block (ram,0x41d1aed0) */
/* std::filesystem::__cxx11::directory_iterator::increment(std::error_code&) */

directory_iterator * __thiscall
std::filesystem::__cxx11::directory_iterator::increment
          (directory_iterator *this,error_code *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;

  if (*(_Dir **)this == (_Dir *)0x0) {
    uVar3 = _V2::generic_category();
    *(undefined4 *)param_1 = 0x16;
    *(undefined4 *)(param_1 + 4) = uVar3;
    return this;
  }
  iVar2 = _Dir::advance(*(_Dir **)this,false,param_1);
  if (iVar2 == 0) {
    piVar5 = *(int **)(this + 4);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar5 + 8))(piVar5);
        piVar4 = piVar5 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
  }
  return this;
}
