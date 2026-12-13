// 功能：directory_iterator：执行递增操作。
// 名称：operator++
// 地址：0x41d2b2fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2b38c) */
/* WARNING: Removing unreachable block (ram,0x41d2b394) */
/* std::filesystem::directory_iterator::TEMPNAMEPLACEHOLDERVALUE() */

directory_iterator * __thiscall
std::filesystem::directory_iterator::operator++(directory_iterator *this)

{
  bool bVar1;
  int iVar2;
  filesystem_error *pfVar3;
  int *piVar4;
  _Dir *this_00;
  int *piVar5;
  allocator aaStack_2c [4];
  allocator aaStack_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;

  this_00 = *(_Dir **)this;
  if (this_00 == (_Dir *)0x0) {
    pfVar3 = (filesystem_error *)__cxa_allocate_exception(0x18);
    std::string::string((string *)&local_24,"cannot advance non-dereferenceable directory iterator",
                        aaStack_2c);
    local_1c = _V2::generic_category();
    local_20 = 0x16;
    filesystem_error::filesystem_error(pfVar3,(string *)&local_24,0x16,local_1c);
    if ((undefined1 *)(local_24 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
      FUN_41c9a05c((undefined1 *)(local_24 + -0xc),aaStack_28);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar3,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
  }
  local_20 = 0;
  local_1c = _V2::system_category();
  iVar2 = _Dir::advance(this_00,false,(error_code *)&local_20);
  if (local_20 != 0) {
    pfVar3 = (filesystem_error *)__cxa_allocate_exception(0x18);
    std::string::string((string *)&local_24,"directory iterator cannot advance",aaStack_28);
    filesystem_error::filesystem_error(pfVar3,(string *)&local_24,local_20,local_1c);
    if ((undefined1 *)(local_24 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
      FUN_41c9a05c((undefined1 *)(local_24 + -0xc),aaStack_2c);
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
