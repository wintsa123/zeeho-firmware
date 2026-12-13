// 功能：_Sp_counted_ptr：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x1401c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<CarbitECSDK::OTAManager::OTACheckItem*,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr<CarbitECSDK::OTAManager::OTACheckItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
          (_Sp_counted_ptr<CarbitECSDK::OTAManager::OTACheckItem*,(__gnu_cxx::_Lock_policy)2> *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 0xc);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)pvVar1 + 4) != (void *)((int)pvVar1 + 0xc)) {
    operator_delete(*(void **)((int)pvVar1 + 4));
  }
  operator_delete(pvVar1);
  return;
}
