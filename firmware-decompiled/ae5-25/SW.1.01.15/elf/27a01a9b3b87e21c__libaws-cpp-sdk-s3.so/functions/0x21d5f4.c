// 功能：实现 OnEvent：处理相关业务逻辑；调用 Aws::S3::Model::SelectObjectContentHandler::OnEvent、Utils::Event::EventStreamHandler::operator_cast_to_bool、allocator、std::__cxx11::string::string、find，使用字符串 "Unexpected message type:"，根据条件分支处理，返回处理结果。
// 名称：OnEvent
// 地址：0x21d5f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentHandler::OnEvent() */

void __thiscall
Aws::S3::Model::SelectObjectContentHandler::OnEvent(SelectObjectContentHandler *this)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ostream *poVar4;
  AWSError<Aws::Client::CoreErrors> aAStack_1fc [200];
  undefined4 local_134;
  string asStack_130 [24];
  AWSError<Aws::S3::S3Errors> aAStack_118 [172];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  undefined4 local_50;
  string asStack_4c [24];
  string asStack_34 [24];
  int *local_1c;
  int *local_18;
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  *local_14;

  bVar1 = Utils::Event::EventStreamHandler::operator_cast_to_bool((EventStreamHandler *)this);
  if (bVar1) {
    local_14 = (map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                *)(**(code **)(*(int *)this + 0x24))(this);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6c,(char *)&Utils::Event::MESSAGE_TYPE_HEADER,aaStack_54);
    local_134 = std::
                map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                ::find(local_14,asStack_6c);
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
    local_50 = std::
               map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
               ::end(local_14);
    iVar3 = std::operator==((_Rb_tree_const_iterator *)&local_134,
                            (_Rb_tree_const_iterator *)&local_50);
    if (iVar3 == 0) {
      std::
      _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
      ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                    *)&local_134);
      Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_();
      iVar3 = Aws::Utils::Event::Message::GetMessageTypeForName(asStack_4c);
      std::__cxx11::string::~string(asStack_4c);
      if (iVar3 == 1) {
        HandleEventInMessage(this);
      }
      else if ((iVar3 < 1) || (1 < iVar3 - 2U)) {
        local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 3))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream((ostringstream *)aAStack_1fc);
          poVar4 = std::operator<<((ostream *)aAStack_1fc,"Unexpected message type: ");
          std::
          _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
          ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                        *)&local_134);
          Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_();
          std::operator<<(poVar4,asStack_34);
          std::__cxx11::string::~string(asStack_34);
          (**(code **)(*local_18 + 0x14))(local_18,3,"SelectObjectContentHandler",aAStack_1fc);
          std::__cxx11::ostringstream::~ostringstream((ostringstream *)aAStack_1fc);
        }
      }
      else {
        HandleErrorInMessage(this);
      }
    }
    else {
      local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)aAStack_1fc);
        poVar4 = std::operator<<((ostream *)aAStack_1fc,"Header: ");
        poVar4 = std::operator<<(poVar4,(char *)&Utils::Event::MESSAGE_TYPE_HEADER);
        std::operator<<(poVar4," not found in the message.");
        (**(code **)(*local_1c + 0x14))(local_1c,3,"SelectObjectContentHandler",aAStack_1fc);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)aAStack_1fc);
      }
    }
  }
  else {
    uVar2 = Utils::Event::EventStreamHandler::GetInternalError((EventStreamHandler *)this);
    Aws::Utils::Event::EventStreamErrorsMapper::GetAwsErrorForEventStreamError(aAStack_1fc,uVar2);
    (**(code **)(*(int *)this + 0x1c))(asStack_130,this);
    Client::AWSError<Aws::Client::CoreErrors>::SetMessage(aAStack_1fc,asStack_130);
    std::__cxx11::string::~string(asStack_130);
    Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>
              (aAStack_118,(AWSError *)aAStack_1fc);
    std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::operator()
              ((function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> *)(this + 0xa4),
               (AWSError *)aAStack_118);
    Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_118);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1fc);
  }
  return;
}
