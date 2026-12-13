// 功能：directory_iterator：执行递增操作。
// 名称：operator++
// 地址：0x41d1b1f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1b286) */
/* WARNING: Removing unreachable block (ram,0x41d1b28e) */
/* std::filesystem::__cxx11::directory_iterator::TEMPNAMEPLACEHOLDERVALUE() */

directory_iterator * __thiscall
std::filesystem::__cxx11::directory_iterator::operator++(directory_iterator *this)

{
  bool bVar1;
  int iVar2;
  filesystem_error *pfVar3;
  int *piVar4;
  _Dir *this_00;
  int *piVar5;
  allocator aaStack_3c [4];
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  this_00 = *(_Dir **)this;
  if (this_00 == (_Dir *)0x0) {
    pfVar3 = (filesystem_error *)__cxa_allocate_exception(0x18);
    std::__cxx11::string::string<std::allocator<char>>
              ((string *)local_30,"cannot advance non-dereferenceable directory iterator",aaStack_3c
              );
    local_34 = _V2::generic_category();
    local_38 = 0x16;
    filesystem_error::filesystem_error(pfVar3,(string *)local_30,0x16,local_34);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar3,&filesystem_error::typeinfo);
  }
  local_38 = 0;
  local_34 = _V2::system_category();
  iVar2 = _Dir::advance(this_00,false,(error_code *)&local_38);
  if (local_38 != 0) {
    pfVar3 = (filesystem_error *)__cxa_allocate_exception(0x18);
    std::__cxx11::string::string<std::allocator<char>>
              ((string *)local_30,"directory iterator cannot advance",aaStack_3c);
    filesystem_error::filesystem_error(pfVar3,(string *)local_30,local_38,local_34);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar3,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
  }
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
