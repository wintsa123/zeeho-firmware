// 功能：构造 thread 对象。
// 名称：thread<void(&)(void*),CarbitECSDK::P2CService*>
// 地址：0x116f98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::thread<void (&)(void*), CarbitECSDK::P2CService*>(void (&)(void*),
   CarbitECSDK::P2CService*&&) */

thread * __thiscall
std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
          (thread *this,_func_void_void_ptr *param_1,P2CService **param_2)

{
  P2CService *pPVar1;
  int *local_1c;

  *(undefined4 *)this = 0;
  pPVar1 = *param_2;
  local_1c = operator_new(0xc);
  local_1c[1] = (int)pPVar1;
  local_1c[2] = (int)param_1;
  *local_1c = (int)&PTR___State_impl_00322470;
  _M_start_thread(this,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  return this;
}
