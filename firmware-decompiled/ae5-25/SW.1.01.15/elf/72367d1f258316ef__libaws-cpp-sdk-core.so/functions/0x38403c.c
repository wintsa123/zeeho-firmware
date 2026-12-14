// 功能：BuiltInParameters 的 GetParameter 实现：按参数名从参数表中查找并复制返回 EndpointParameter；不存在时返回默认参数。
// 名称：GetParameter
// 地址：0x38403c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::BuiltInParameters::GetParameter(std::__cxx11::string const&) const */

undefined * __thiscall
Aws::Endpoint::BuiltInParameters::GetParameter(BuiltInParameters *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 local_54;
  string asStack_50 [24];
  undefined4 local_38;
  string asStack_34 [24];
  allocator aaStack_1c [8];

  uVar2 = std::
          vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          ::begin((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                   *)(this + 4));
  uVar3 = std::
          vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          ::end((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                 *)(this + 4));
  std::__cxx11::string::string(asStack_50,param_1);
  local_54 = FUN_0039ecc6(uVar2,uVar3,asStack_50);
  FUN_00384002(asStack_50);
  local_38 = std::
             vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::end((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                    *)(this + 4));
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_54,(__normal_iterator *)&local_38);
  if (bVar1) {
    puVar4 = (undefined *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::operator*((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                          *)&local_54);
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_0068916c & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_0068916c), iVar5 != 0)) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"PARAMETER_NOT_SET",aaStack_1c);
      EndpointParameter::EndpointParameter((EndpointParameter *)&DAT_00689130,asStack_34,0,2);
      __cxa_guard_release(&DAT_0068916c);
      __aeabi_atexit(&DAT_00689130,EndpointParameter::~EndpointParameter,&PTR_LOOP_00671540);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
    puVar4 = &DAT_00689130;
  }
  return puVar4;
}
