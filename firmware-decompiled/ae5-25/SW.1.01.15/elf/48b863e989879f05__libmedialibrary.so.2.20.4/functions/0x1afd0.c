// 功能：实现 releaseDBInstance：中止执行流程或报告断言失败；调用 media_library::MediaLibDBManagerImpl::releaseDBInstance、__dynamic_cast、MediaLibDBImpl::getPath、FUN_00019540、find，使用字符串 "db"，根据条件分支处理，包含循环遍历。
// 名称：releaseDBInstance
// 地址：0x1afd0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::releaseDBInstance(media_library::MediaLibDB*) */

void __thiscall
media_library::MediaLibDBManagerImpl::releaseDBInstance
          (MediaLibDBManagerImpl *this,MediaLibDB *param_1)

{
  char *__assertion;
  MediaLibDBImpl *this_00;
  undefined4 uVar1;
  MediaLibDBManagerImpl *pMVar2;
  _Rb_tree_node_base *p_Var3;
  uint __line;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
  *this_01;
  MediaLibDBManagerImpl *pMVar4;
  _Rb_tree_node_base *local_40;
  MediaLibDBManagerImpl *pMStack_3c;
  string asStack_38 [24];

  if (param_1 == (MediaLibDB *)0x0) {
    __line = 0x43c;
    __assertion = "db";
  }
  else {
    this_00 = (MediaLibDBImpl *)
              __dynamic_cast(param_1,&MediaLibDB::typeinfo,&MediaLibDBImpl::typeinfo,0);
    if (this_00 != (MediaLibDBImpl *)0x0) {
      uVar1 = MediaLibDBImpl::getPath(this_00);
      this_01 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
                 *)(this + 4);
      pMVar4 = this + 8;
      FUN_00019540(asStack_38,uVar1);
      pMVar2 = (MediaLibDBManagerImpl *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
               ::find(this_01,asStack_38);
      if (pMVar4 != pMVar2) {
        std::
        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
        ::equal_range((string *)&local_40);
        if ((local_40 == *(_Rb_tree_node_base **)(this + 0x10)) && (pMVar4 == pMStack_3c)) {
          std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
          ::_M_erase(this_01,*(_Rb_tree_node **)(this + 0xc));
          *(undefined4 *)(this + 0xc) = 0;
          *(MediaLibDBManagerImpl **)(this + 0x10) = pMVar4;
          *(MediaLibDBManagerImpl **)(this + 0x14) = pMVar4;
          *(undefined4 *)(this + 0x18) = 0;
        }
        else {
          while (pMStack_3c != (MediaLibDBManagerImpl *)local_40) {
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_40);
            std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
            ::_M_erase_aux(this_01,local_40);
            local_40 = p_Var3;
          }
        }
      }
      (**(code **)(*(int *)this_00 + 4))(this_00);
      std::__cxx11::string::_M_dispose();
      return;
    }
    __line = 0x43e;
    __assertion = "dbImpl";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",__line,
                "virtual void media_library::MediaLibDBManagerImpl::releaseDBInstance(media_library::MediaLibDB*)"
               );
}
