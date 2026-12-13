// 功能：析构 ECTimerManager 对象。
// 名称：~ECTimerManager
// 地址：0x1862fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECTimerManager::~ECTimerManager() */

ECTimerManager * __thiscall CarbitECSDK::ECTimerManager::~ECTimerManager(ECTimerManager *this)

{
  int *piVar1;

  if (this[0x3c] != (ECTimerManager)0x0) {
    this[0x3c] = (ECTimerManager)0x0;
    SockUtil::send(*(int *)(this + 0x34),"0",1,(int *)0x0,false);
    std::thread::join(*(thread **)(this + 0x30));
    piVar1 = *(int **)(this + 0x30);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar1);
    }
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = 0;
  }
  std::
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  ::_M_erase((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              *)(this + 0x18),*(_Rb_tree_node **)(this + 0x20));
  return this;
}
