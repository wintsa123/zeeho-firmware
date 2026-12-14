// 功能：实现 HandleErrorInMessage：输出日志或调试信息；调用 Aws::S3::Model::SelectObjectContentHandler::HandleErrorInMessage、std::__cxx11::string::string、allocator、find、std::__cxx11::string::~string，使用字符串 "Error type was not found in the event message…"，并访问全局量 LAB_0021e1ca，根据条件分支处理。
// 名称：HandleErrorInMessage
// 地址：0x21de88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentHandler::HandleErrorInMessage() */

void __thiscall
Aws::S3::Model::SelectObjectContentHandler::HandleErrorInMessage(SelectObjectContentHandler *this)

{
  bool bVar1;
  int iVar2;
  ostringstream aoStack_1c8 [200];
  undefined4 local_100;
  string asStack_fc [24];
  string asStack_e4 [24];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  undefined4 local_b0;
  string asStack_ac [24];
  allocator aaStack_94 [4];
  undefined4 local_90;
  string asStack_8c [24];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  undefined4 local_58;
  string asStack_54 [24];
  allocator aaStack_3c [4];
  undefined4 local_38;
  string asStack_34 [24];
  int *local_1c;
  int *local_18;
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  *local_14;

  local_14 = (map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              *)(**(code **)(*(int *)this + 0x24))(this);
  std::__cxx11::string::string(asStack_e4);
  std::__cxx11::string::string(asStack_fc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_cc,(char *)&Utils::Event::ERROR_CODE_HEADER,aaStack_b4);
  local_100 = std::
              map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              ::find(local_14,asStack_cc);
  std::__cxx11::string::~string(asStack_cc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
  local_b0 = std::
             map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
             ::end(local_14);
  iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_100,(_Rb_tree_const_iterator *)&local_b0
                         );
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,(char *)&Utils::Event::EXCEPTION_TYPE_HEADER,aaStack_94)
    ;
    local_100 = std::
                map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                ::find(local_14,asStack_ac);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    local_90 = std::
               map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
               ::end(local_14);
    iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_100,
                            (_Rb_tree_const_iterator *)&local_90);
    if (iVar2 != 0) {
      local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1c8);
        std::operator<<((ostream *)aoStack_1c8,"Error type was not found in the event message.");
        (**(code **)(*local_18 + 0x14))(local_18,3,"SelectObjectContentHandler",aoStack_1c8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_1c8);
      }
      goto LAB_0021e1ca;
    }
  }
  std::
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
  ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                *)&local_100);
  Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_();
  std::__cxx11::string::operator=(asStack_e4,asStack_8c);
  std::__cxx11::string::~string(asStack_8c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_74,(char *)&Utils::Event::ERROR_MESSAGE_HEADER,aaStack_5c);
  local_100 = std::
              map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              ::find(local_14,asStack_74);
  std::__cxx11::string::~string(asStack_74);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  local_58 = std::
             map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
             ::end(local_14);
  iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_100,(_Rb_tree_const_iterator *)&local_58
                         );
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,(char *)&Utils::Event::EXCEPTION_TYPE_HEADER,aaStack_3c)
    ;
    local_100 = std::
                map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                ::find(local_14,asStack_54);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    local_38 = std::
               map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
               ::end(local_14);
    iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_100,
                            (_Rb_tree_const_iterator *)&local_38);
    if (iVar2 != 0) {
      local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1c8);
        std::operator<<((ostream *)aoStack_1c8,
                        "Error description was not found in the event message.");
        (**(code **)(*local_1c + 0x14))(local_1c,3,"SelectObjectContentHandler",aoStack_1c8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_1c8);
      }
      goto LAB_0021e1ca;
    }
  }
  std::
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
  ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                *)&local_100);
  Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_();
  std::__cxx11::string::operator=(asStack_fc,asStack_34);
  std::__cxx11::string::~string(asStack_34);
  MarshallError(this,asStack_e4,asStack_fc);
LAB_0021e1ca:
  std::__cxx11::string::~string(asStack_fc);
  std::__cxx11::string::~string(asStack_e4);
  return;
}
