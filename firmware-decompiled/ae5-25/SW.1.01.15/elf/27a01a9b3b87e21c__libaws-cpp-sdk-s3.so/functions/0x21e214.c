// 功能：实现 MarshallError：输出日志或调试信息；调用 Aws::S3::Model::SelectObjectContentHandler::MarshallError、AWSError、std::__cxx11::string::empty、std::__cxx11::string::c_str、Client::S3ErrorMarshaller::FindErrorByName，使用字符串 "Encountered Unknown AWSError \'"，并访问全局量 PTR__S3ErrorMa…
// 名称：MarshallError
// 地址：0x21e214
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentHandler::MarshallError(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
Aws::S3::Model::SelectObjectContentHandler::MarshallError
          (SelectObjectContentHandler *this,string *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  ostringstream aoStack_4d4 [200];
  AWSError<Aws::Client::CoreErrors> aAStack_40c [172];
  undefined **local_360;
  AWSError<Aws::Client::CoreErrors> aAStack_35c [172];
  string asStack_2b0 [24];
  allocator aaStack_298 [4];
  string asStack_294 [24];
  AWSError aAStack_27c [172];
  AWSError<Aws::Client::CoreErrors> aAStack_1d0 [172];
  string asStack_124 [24];
  string asStack_10c [24];
  string asStack_f4 [24];
  string asStack_dc [24];
  AWSError<Aws::S3::S3Errors> aAStack_c4 [172];
  int *local_18;
  int *local_14;

  local_360 = &PTR__S3ErrorMarshaller_00344aec;
  Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_40c);
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    std::__cxx11::string::c_str();
    Client::S3ErrorMarshaller::FindErrorByName((char *)aAStack_27c);
    Client::AWSError<Aws::Client::CoreErrors>::operator=(aAStack_40c,aAStack_27c);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError
              ((AWSError<Aws::Client::CoreErrors> *)aAStack_27c);
    iVar2 = Client::AWSError<Aws::Client::CoreErrors>::GetErrorType(aAStack_40c);
    if (iVar2 == 100) {
      local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_4d4);
        poVar3 = std::operator<<((ostream *)aoStack_4d4,"Encountered Unknown AWSError \'");
        pcVar4 = (char *)std::__cxx11::string::c_str();
        poVar3 = std::operator<<(poVar3,pcVar4);
        poVar3 = std::operator<<(poVar3,"\': ");
        pcVar4 = (char *)std::__cxx11::string::c_str();
        std::operator<<(poVar3,pcVar4);
        (**(code **)(*local_14 + 0x14))(local_14,3,"SelectObjectContentHandler",aoStack_4d4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_4d4);
      }
      std::__cxx11::string::string(asStack_124,param_1);
      std::operator+((char *)asStack_dc,(string *)"Unable to parse ExceptionName: ");
      std::operator+(asStack_f4,(char *)asStack_dc);
      std::operator+(asStack_10c,asStack_f4);
      Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1d0,100,asStack_124,asStack_10c,0)
      ;
      Client::AWSError<Aws::Client::CoreErrors>::operator=(aAStack_40c,(AWSError *)aAStack_1d0);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1d0);
      std::__cxx11::string::~string(asStack_10c);
      std::__cxx11::string::~string(asStack_f4);
      std::__cxx11::string::~string(asStack_dc);
      std::__cxx11::string::~string(asStack_124);
    }
    else {
      local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_4d4);
        poVar3 = std::operator<<((ostream *)aoStack_4d4,"Encountered AWSError \'");
        pcVar4 = (char *)std::__cxx11::string::c_str();
        poVar3 = std::operator<<(poVar3,pcVar4);
        poVar3 = std::operator<<(poVar3,"\': ");
        pcVar4 = (char *)std::__cxx11::string::c_str();
        std::operator<<(poVar3,pcVar4);
        (**(code **)(*local_18 + 0x14))(local_18,3,"SelectObjectContentHandler",aoStack_4d4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_4d4);
      }
      Client::AWSError<Aws::Client::CoreErrors>::SetExceptionName(aAStack_40c,param_1);
      Client::AWSError<Aws::Client::CoreErrors>::SetMessage(aAStack_40c,param_2);
    }
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2b0,"",aaStack_298);
    std::__cxx11::string::string(asStack_294,param_2);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_35c,100,asStack_2b0,asStack_294,0);
    Client::AWSError<Aws::Client::CoreErrors>::operator=(aAStack_40c,(AWSError *)aAStack_35c);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_35c);
    std::__cxx11::string::~string(asStack_294);
    std::__cxx11::string::~string(asStack_2b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_298);
  }
  Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>
            (aAStack_c4,(AWSError *)aAStack_40c);
  std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::operator()
            ((function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> *)(this + 0xa4),
             (AWSError *)aAStack_c4);
  Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_c4);
  Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_40c);
  Client::S3ErrorMarshaller::~S3ErrorMarshaller((S3ErrorMarshaller *)&local_360);
  return;
}
