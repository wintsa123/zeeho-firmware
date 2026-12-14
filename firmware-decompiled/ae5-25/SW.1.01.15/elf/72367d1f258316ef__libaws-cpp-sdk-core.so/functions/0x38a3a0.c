// 功能：将头名转小写后在头 map 中查找，命中返回对应值，缺失时按断言要求记录日志并终止；std::string 返回版本从参数指针填充。
// 名称：GetHeaderValue[abi:cxx11]
// 地址：0x38a3a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::GetHeaderValue[abi:cxx11](char const*) const */

undefined * __thiscall
Aws::Http::Standard::StandardHttpRequest::GetHeaderValue_abi_cxx11_
          (StandardHttpRequest *this,char *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  undefined *puVar4;
  ostringstream aoStack_100 [200];
  undefined4 local_38;
  StringUtils aSStack_34 [24];
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;

  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_34,param_1);
  local_38 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x118),(string *)aSStack_34);
  std::__cxx11::string::~string((string *)aSStack_34);
  local_1c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x118));
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_38,(_Rb_tree_const_iterator *)&local_1c)
  ;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("iter != headerMap.end()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/standard/StandardHttpRequest.cpp"
                  ,0x3d,
                  "virtual const String& Aws::Http::Standard::StandardHttpRequest::GetHeaderValue(const char*) const"
                 );
  }
  local_18 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x118));
  iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_38,(_Rb_tree_const_iterator *)&local_18)
  ;
  if (iVar2 == 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_38);
    puVar4 = (undefined *)(iVar2 + 0x18);
  }
  else {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_100);
      poVar3 = std::operator<<((ostream *)aoStack_100,
                               "Requested a header value for a missing header key: ");
      std::operator<<(poVar3,param_1);
      (**(code **)(*local_14 + 0x14))(local_14,2,DAT_006717d0,aoStack_100);
      std::__cxx11::ostringstream::~ostringstream(aoStack_100);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006891c8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_006891c8), iVar2 != 0)) {
      std::__cxx11::string::string((string *)&DAT_006891b0);
      __cxa_guard_release(&DAT_006891c8);
      __aeabi_atexit(&DAT_006891b0,std::__cxx11::string::~string,&PTR_LOOP_00671540);
    }
    puVar4 = &DAT_006891b0;
  }
  return puVar4;
}
