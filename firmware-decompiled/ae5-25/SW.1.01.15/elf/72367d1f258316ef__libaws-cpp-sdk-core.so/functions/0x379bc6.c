// 功能：功能未能确认；可见对 std::__cxx11::string::empty、std::__cxx11::string::find_first_of 的调用。
// 名称：Marshall
// 地址：0x379bc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSErrorMarshaller::Marshall(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * Aws::Client::AWSErrorMarshaller::Marshall(string *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ostream *poVar4;
  char *pcVar5;
  string *in_r2;
  string *in_r3;
  code *pcVar6;
  ostringstream aoStack_270 [200];
  AWSError<Aws::Client::CoreErrors> aAStack_1a8 [172];
  string asStack_fc [24];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;

  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    local_14 = std::__cxx11::string::find_first_of((char)in_r2,0x23);
    local_18 = std::__cxx11::string::find_first_of((char)in_r2,0x3a);
    std::__cxx11::string::string(asStack_fc);
    if (local_14 == -1) {
      if (local_18 == -1) {
        std::__cxx11::string::operator=(asStack_fc,in_r2);
      }
      else {
        std::__cxx11::string::substr((uint)asStack_98,(uint)in_r2);
        std::__cxx11::string::operator=(asStack_fc,asStack_98);
        std::__cxx11::string::~string(asStack_98);
      }
    }
    else {
      std::__cxx11::string::substr((uint)asStack_b0,(uint)in_r2);
      std::__cxx11::string::operator=(asStack_fc,asStack_b0);
      std::__cxx11::string::~string(asStack_b0);
    }
    pcVar6 = *(code **)(*(int *)param_2 + 0xc);
    uVar3 = std::__cxx11::string::c_str();
    (*pcVar6)(aAStack_1a8,param_2,uVar3);
    iVar2 = AWSError<Aws::Client::CoreErrors>::GetErrorType(aAStack_1a8);
    if (iVar2 == 100) {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_270);
        poVar4 = std::operator<<((ostream *)aoStack_270,"Encountered Unknown AWSError \'");
        pcVar5 = (char *)std::__cxx11::string::c_str();
        poVar4 = std::operator<<(poVar4,pcVar5);
        poVar4 = std::operator<<(poVar4,"\': ");
        pcVar5 = (char *)std::__cxx11::string::c_str();
        std::operator<<(poVar4,pcVar5);
        (**(code **)(*local_1c + 0x14))(local_1c,3,"AWSErrorMarshaller",aoStack_270);
        std::__cxx11::ostringstream::~ostringstream(aoStack_270);
      }
      std::__cxx11::string::string(asStack_80,in_r2);
      std::operator+((char *)asStack_38,(string *)"Unable to parse ExceptionName: ");
      std::operator+(asStack_50,(char *)asStack_38);
      std::operator+(asStack_68,asStack_50);
      AWSError<Aws::Client::CoreErrors>::AWSError
                ((AWSError<Aws::Client::CoreErrors> *)param_1,100,asStack_80,asStack_68,0);
      std::__cxx11::string::~string(asStack_68);
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_80);
    }
    else {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_270);
        poVar4 = std::operator<<((ostream *)aoStack_270,"Encountered AWSError \'");
        pcVar5 = (char *)std::__cxx11::string::c_str();
        poVar4 = std::operator<<(poVar4,pcVar5);
        poVar4 = std::operator<<(poVar4,"\': ");
        pcVar5 = (char *)std::__cxx11::string::c_str();
        std::operator<<(poVar4,pcVar5);
        (**(code **)(*local_20 + 0x14))(local_20,3,"AWSErrorMarshaller",aoStack_270);
        std::__cxx11::ostringstream::~ostringstream(aoStack_270);
      }
      AWSError<Aws::Client::CoreErrors>::SetExceptionName(aAStack_1a8,asStack_fc);
      AWSError<Aws::Client::CoreErrors>::SetMessage(aAStack_1a8,in_r3);
      AWSError<Aws::Client::CoreErrors>::AWSError
                ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)aAStack_1a8);
    }
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1a8);
    std::__cxx11::string::~string(asStack_fc);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"",aaStack_cc);
    std::__cxx11::string::string(asStack_c8,in_r3);
    AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)param_1,100,asStack_e4,asStack_c8,0);
    std::__cxx11::string::~string(asStack_c8);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  }
  return param_1;
}
