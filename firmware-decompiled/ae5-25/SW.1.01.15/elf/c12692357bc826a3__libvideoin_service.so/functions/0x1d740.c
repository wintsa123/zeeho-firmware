// 功能：析构 VideoIn 对象。
// 名称：~VideoIn
// 地址：0x1d740
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d64a) */
/* WARNING: Removing unreachable block (ram,0x0001d642) */
/* WARNING: Removing unreachable block (ram,0x0001d656) */
/* videoin::VideoIn::~VideoIn() */

VideoIn * __thiscall videoin::VideoIn::~VideoIn(VideoIn *this)

{
  int iVar1;
  _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
  *this_00;
  undefined2 auStack_24 [2];
  undefined4 uStack_20;

  *(undefined4 *)this = 0x30d98;
  *(undefined4 *)(this + 0x20) = 0x30e98;
  *(undefined4 *)(this + 4) = 0x30e38;
  auStack_24[0] = 0x6001;
  uStack_20 = 0;
  iVar1 = IPC_FunctionCall(0xf,auStack_24);
  if (iVar1 != 0) {
    __android_log_print(6,"VideoInImpl","[%s %d] ERROR, IPC fail\n","~VideoIn",0xe5);
  }
  this_00 = *(_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
              **)(this + 0x10);
  if (this_00 !=
      (_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
       *)0x0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                *)(this_00 + 0x30),*(_Rb_tree_node **)(this_00 + 0x38));
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this_00 + 0x18),*(_Rb_tree_node **)(this_00 + 0x20));
    std::
    _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
    ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 8));
    operator_delete(this_00,0x5c);
    *(undefined4 *)(this + 0x10) = 0;
  }
  __android_log_print(4,"VideoInImpl","[%s:%d] Destructor DONE!\n","~VideoIn",0xf0);
  BnVideoIn::~BnVideoIn((BnVideoIn *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
