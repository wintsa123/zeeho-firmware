// 功能：实现 _M_get_options：查询、读取或获取所需数据；调用 DataMemoryBarrier、_S_get_pool、__cxa_guard_acquire、getenv、__cxa_guard_release，使用字符串 "GLIBCXX_FORCE_NEW"，根据条件分支处理，读写参数对象字段。
// 名称：_M_get_options
// 地址：0x41ca7a08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__mt_alloc<wchar_t, __gnu_cxx::__common_pool_policy<__gnu_cxx::__pool, true>
   >::_M_get_options() */

__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> * __thiscall
__gnu_cxx::__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>>::
_M_get_options(__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;

  DataMemoryBarrier(0x1b);
  uVar6 = (byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1;
  if ((((byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool),
     iVar4 != 0)) {
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ = 0x80;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ = 0xff0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ = 0x1000;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_ = 10;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ = 8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ = 8;
    pcVar5 = getenv("GLIBCXX_FORCE_NEW");
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x20] = (undefined1)uVar6;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] = pcVar5 != (char *)0x0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._40_4_ = 1;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ = uVar6;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ = uVar6;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._44_4_ = uVar6;
    __cxa_guard_release(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
  }
  uVar3 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_;
  uVar2 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_;
  uVar1 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_;
  *(undefined4 *)this = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar2 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._24_4_;
  uVar1 = __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_;
  *(undefined4 *)(this + 0x10) =
       __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  return this;
}
