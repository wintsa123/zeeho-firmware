// 功能：实现 absolute：构造异常对象并抛出异常；调用 block、std::filesystem::absolute、__cxa_allocate_exception、std::string::string、_V2::generic_category，使用字符串 "cannot make absolute path"，根据条件分支处理，包含循环遍历。
// 名称：absolute
// 地址：0x41d2dcd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2dd56) */
/* std::filesystem::absolute(std::filesystem::path const&) */

filesystem * __thiscall std::filesystem::absolute(filesystem *this,path *param_1)

{
  bool bVar1;
  filesystem_error *pfVar2;
  int *piVar3;
  int iVar4;
  allocator aaStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  _Impl *local_1c;

  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    pfVar2 = (filesystem_error *)__cxa_allocate_exception(0x18);
    std::string::string((string *)&local_24,"cannot make absolute path",aaStack_2c);
    local_1c = (_Impl *)_V2::generic_category();
    local_20 = 0x16;
    filesystem_error::filesystem_error(pfVar2,(string *)&local_24,param_1,0x16,local_1c);
    if ((undefined1 *)(local_24 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
      FUN_41d2d6e8((undefined1 *)(local_24 + -0xc),auStack_28);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar2,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
  }
  current_path((filesystem *)&local_20);
  std::string::string((string *)this,(string *)&local_20);
  path::_List::_List((_List *)(this + 4),(_List *)&local_1c);
  path::operator/=((path *)this,param_1);
  if (local_1c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_1c,local_1c);
  }
  if ((allocator *)(local_20 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0xc));
    }
  }
  return this;
}
