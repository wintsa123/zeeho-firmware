// 功能：构造 ProfileConnectManager 对象。
// 名称：ProfileConnectManager
// 地址：0x3c47c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::ProfileConnectManager() */

ProfileConnectManager * __thiscall
spbt::ProfileConnectManager::ProfileConnectManager(ProfileConnectManager *this)

{
  int iVar1;

  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_BTServiceCbk_000685d0;
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0xc));
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x24));
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::clear((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
           *)(this + 8));
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::clear((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
           *)(this + 0x20));
  this[0x38] = (ProfileConnectManager)0x0;
  iVar1 = sem_init((sem_t *)(this + 0x3c),0,1);
  if (iVar1 != 0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.h",
                        "ProfileConnectManager",0x2c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
