// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr
// 地址：0x41d1aa34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr(std::__weak_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2> const&, std::nothrow_t) */

void std::
     __shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
     ::__shared_ptr(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_2[1];
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    piVar4 = (int *)(iVar3 + 4);
    if (iVar2 != 0) {
      while( true ) {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = false;
        if (iVar3 == iVar2) {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
          if (bVar1) {
            *piVar4 = iVar2 + 1;
          }
          DataMemoryBarrier(0x1b);
        }
        if (bVar1) break;
        iVar2 = iVar3;
        if (iVar3 == 0) {
          param_1[1] = 0;
LAB_41d1aa68:
          *param_1 = 0;
          return;
        }
      }
      if ((param_1[1] != 0) && (*(int *)(param_1[1] + 4) != 0)) {
        *param_1 = *param_2;
        return;
      }
      goto LAB_41d1aa68;
    }
    param_1[1] = 0;
  }
  *param_1 = 0;
  return;
}
