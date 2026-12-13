// 功能：MediaCollectionGroupImpl：添加 MediaItemGroup。
// 名称：addMediaItemGroup
// 地址：0x1a740
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaCollectionGroupImpl::addMediaItemGroup(char const*, unsigned long long) */

undefined4
media_library::MediaCollectionGroupImpl::addMediaItemGroup(char *param_1,ulonglong param_2)

{
  int iVar1;
  pair_conflict apStack_68 [8];
  pair_conflict apStack_60 [8];
  string asStack_58 [24];
  int local_40;
  string asStack_3c [4];
  ulonglong local_38;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mId < INT_MAX","mediaLibrary/mediaLibrary/mediaLibraryDBPrivate.h",0xd3,
                  "unsigned int media_library::MediaCollectionGroupImpl::getId()");
  }
  *(int *)(param_1 + 8) = iVar1 + 1;
  FUN_00019540(asStack_58);
  local_40 = iVar1;
  std::__cxx11::string::string(asStack_3c,asStack_58);
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::__cxx11::string>,std::_Select1st<std::pair<unsigned_int_const,std::__cxx11::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::__cxx11::string>>>
  ::_M_insert_unique<std::pair<unsigned_int_const,std::__cxx11::string>>(apStack_68);
  std::__cxx11::string::_M_dispose();
  local_40 = iVar1;
  local_38 = param_2;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_long_long>,std::_Select1st<std::pair<unsigned_int_const,unsigned_long_long>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_long_long>>>
  ::_M_insert_unique<std::pair<unsigned_int_const,unsigned_long_long>>(apStack_60);
  if (*(int *)(param_1 + 4) != 0x7fffffff) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  std::__cxx11::string::_M_dispose();
  return 0;
}
