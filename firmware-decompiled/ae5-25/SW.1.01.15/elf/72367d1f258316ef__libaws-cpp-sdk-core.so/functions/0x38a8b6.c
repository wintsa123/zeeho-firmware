// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Utils::StringUtils::ToLower_abi_cxx11_ 的调用。
// 名称：GetHeader
// 地址：0x38a8b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::GetHeader(std::__cxx11::string const&) const */

undefined * __thiscall
Aws::Http::Standard::StandardHttpResponse::GetHeader(StandardHttpResponse *this,string *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  ostream *poVar4;
  undefined *puVar5;
  ostringstream aoStack_100 [200];
  undefined4 local_38;
  StringUtils aSStack_34 [24];
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;

  pcVar2 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_34,pcVar2);
  local_38 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x30),(string *)aSStack_34);
  std::__cxx11::string::~string((string *)aSStack_34);
  local_1c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x30));
  iVar3 = std::operator!=((_Rb_tree_const_iterator *)&local_38,(_Rb_tree_const_iterator *)&local_1c)
  ;
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("foundValue != headerMap.end()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/standard/StandardHttpResponse.cpp"
                  ,0x28,
                  "virtual const String& Aws::Http::Standard::StandardHttpResponse::GetHeader(const String&) const"
                 );
  }
  local_18 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x30));
  iVar3 = std::operator==((_Rb_tree_const_iterator *)&local_38,(_Rb_tree_const_iterator *)&local_18)
  ;
  if (iVar3 == 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_38);
    puVar5 = (undefined *)(iVar3 + 0x18);
  }
  else {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_100);
      poVar4 = std::operator<<((ostream *)aoStack_100,
                               "Requested a header value for a missing header key: ");
      std::operator<<(poVar4,param_1);
      (**(code **)(*local_14 + 0x14))(local_14,2,DAT_006717d4,aoStack_100);
      std::__cxx11::ostringstream::~ostringstream(aoStack_100);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006891e4 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_006891e4), iVar3 != 0)) {
      std::__cxx11::string::string((string *)&DAT_006891cc);
      __cxa_guard_release(&DAT_006891e4);
      __aeabi_atexit(&DAT_006891cc,std::__cxx11::string::~string,&PTR_LOOP_00671540);
    }
    puVar5 = &DAT_006891cc;
  }
  return puVar5;
}
