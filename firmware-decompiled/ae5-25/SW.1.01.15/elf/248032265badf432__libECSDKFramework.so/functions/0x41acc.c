// 功能：析构 ECAudioPlayManage 对象。
// 名称：~ECAudioPlayManage
// 地址：0x41acc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayManage::~ECAudioPlayManage() */

ECAudioPlayManage * __thiscall
ECSDKFrameWork::ECAudioPlayManage::~ECAudioPlayManage(ECAudioPlayManage *this)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  ECAudioPlayBuffer *this_00;
  ECAudioDataArray *this_01;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x78));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  p_Var4 = (_Rb_tree_node_base *)(this + 0x4c);
  for (p_Var2 = *(_Rb_tree_node_base **)(this + 0x54); p_Var2 != p_Var4;
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    this_00 = *(ECAudioPlayBuffer **)(p_Var2 + 0x14);
    if (this_00 != (ECAudioPlayBuffer *)0x0) {
      ECAudioPlayBuffer::~ECAudioPlayBuffer(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(p_Var2 + 0x14) = 0;
  }
  p_Var3 = (_Rb_tree_node_base *)(this + 4);
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
  ::_M_erase((_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
              *)(this + 0x48),*(_Rb_tree_node **)(this + 0x50));
  p_Var2 = *(_Rb_tree_node_base **)(this + 0xc);
  *(_Rb_tree_node_base **)(this + 0x54) = p_Var4;
  *(_Rb_tree_node_base **)(this + 0x58) = p_Var4;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  for (; p_Var3 != p_Var2; p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    this_01 = *(ECAudioDataArray **)(p_Var2 + 0x14);
    if (this_01 != (ECAudioDataArray *)0x0) {
      ECAudioDataArray::~ECAudioDataArray(this_01);
      operator_delete(this_01);
    }
    *(undefined4 *)(p_Var2 + 0x14) = 0;
  }
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>>
  ::_M_erase((_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  *(_Rb_tree_node_base **)(this + 0xc) = p_Var3;
  *(_Rb_tree_node_base **)(this + 0x10) = p_Var3;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x78));
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,unsigned_int>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,unsigned_int>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,unsigned_int>>>
  ::_M_erase((_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,unsigned_int>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,unsigned_int>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,unsigned_int>>>
              *)(this + 0x60),*(_Rb_tree_node **)(this + 0x68));
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
  ::_M_erase((_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
              *)(this + 0x48),*(_Rb_tree_node **)(this + 0x50));
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
  ::_M_erase((_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
              *)(this + 0x30),*(_Rb_tree_node **)(this + 0x38));
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
  ::_M_erase((_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
              *)(this + 0x18),*(_Rb_tree_node **)(this + 0x20));
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>>
  ::_M_erase((_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioDataArray*>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
