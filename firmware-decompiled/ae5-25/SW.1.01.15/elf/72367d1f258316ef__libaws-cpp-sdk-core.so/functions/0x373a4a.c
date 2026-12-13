// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、Utils::DateTime::ToGmtString_abi_cxx11_ 的调用。
// 名称：SignEventMessage
// 地址：0x373a4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::SignEventMessage(Aws::Utils::Event::Message&,
   std::__cxx11::string&) const */

undefined4 __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::SignEventMessage
          (AWSAuthEventStreamV4Signer *this,Message *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  ostream *poVar3;
  int iVar4;
  Array *pAVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  uchar *puVar7;
  uint uVar8;
  int *piVar9;
  type *ptVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  PreallocatedStreamBuf aPStack_410 [48];
  ostringstream aoStack_3e0 [200];
  HashingUtils aHStack_318 [24];
  AWSAuthEventStreamV4Signer aAStack_300 [12];
  string asStack_2f4 [24];
  Array<unsigned_char> aAStack_2dc [12];
  Array<unsigned_char> aAStack_2d0 [12];
  string asStack_2c4 [20];
  string asStack_2b0 [24];
  string asStack_298 [24];
  undefined1 auStack_280 [20];
  stringstream asStack_26c [8];
  ostream aoStack_264 [200];
  string asStack_19c [24];
  HashingUtils aHStack_184 [24];
  istream aiStack_16c [20];
  string asStack_158 [20];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  HashingUtils aHStack_128 [24];
  HashingUtils aHStack_110 [24];
  string asStack_f8 [92];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  EventHeaderValue aEStack_80 [28];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  EventHeaderValue aEStack_48 [28];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  std::__cxx11::stringstream::stringstream(asStack_26c);
  poVar3 = std::operator<<(aoStack_264,DAT_00671674);
  std::operator<<(poVar3,Auth::AWSAuthHelper::NEWLINE);
  (**(code **)(*(int *)this + 0x30))(auStack_280,this);
  Utils::DateTime::ToGmtString_abi_cxx11_((char *)asStack_298);
  Utils::DateTime::ToGmtString_abi_cxx11_(asStack_19c,auStack_280,2);
  poVar3 = std::operator<<(aoStack_264,asStack_19c);
  poVar3 = std::operator<<(poVar3,Auth::AWSAuthHelper::NEWLINE);
  poVar3 = std::operator<<(poVar3,asStack_298);
  poVar3 = std::operator<<(poVar3,"/");
  poVar3 = std::operator<<(poVar3,(string *)(this + 0x28));
  poVar3 = std::operator<<(poVar3,"/");
  poVar3 = std::operator<<(poVar3,(string *)(this + 0x10));
  poVar3 = std::operator<<(poVar3,"/aws4_request");
  poVar3 = std::operator<<(poVar3,Auth::AWSAuthHelper::NEWLINE);
  poVar3 = std::operator<<(poVar3,param_2);
  std::operator<<(poVar3,Auth::AWSAuthHelper::NEWLINE);
  std::__cxx11::string::~string(asStack_19c);
  std::__cxx11::string::string(asStack_2b0);
  std::__cxx11::string::push_back((char)asStack_2b0);
  std::__cxx11::string::operator+=(asStack_2b0,":date");
  std::__cxx11::string::push_back((char)asStack_2b0);
  uVar12 = Utils::DateTime::Millis();
  FUN_003739f4(asStack_2b0,asStack_2b0,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  Utils::Crypto::Sha256::Calculate(asStack_2c4);
  cVar2 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                    ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c4);
  if (cVar2 == '\x01') {
    pAVar5 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c4);
    Utils::Array<unsigned_char>::Array(aAStack_2d0,pAVar5);
    Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_184,(Array *)aAStack_2d0);
    poVar3 = std::operator<<(aoStack_264,(string *)aHStack_184);
    std::operator<<(poVar3,Auth::AWSAuthHelper::NEWLINE);
    std::__cxx11::string::~string((string *)aHStack_184);
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             Utils::Event::Message::GetEventPayload(param_1);
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar6);
    if (cVar2 == '\x01') {
      local_14 = (int *)Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar4 = (**(code **)(*local_14 + 8))(local_14), iVar4 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3e0);
        std::operator<<((ostream *)aoStack_3e0,"Signing an event with an empty payload");
        (**(code **)(*local_14 + 0x14))(local_14,4,DAT_00671678,aoStack_3e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_144,"",aaStack_12c);
      Utils::Crypto::Sha256::Calculate(asStack_158);
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c4,
                 (Outcome *)asStack_158);
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_158);
      std::__cxx11::string::~string(asStack_144);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
    }
    else {
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               Utils::Event::Message::GetEventPayload(param_1);
      puVar7 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
      pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               Utils::Event::Message::GetEventPayload(param_1);
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
      Utils::Stream::PreallocatedStreamBuf::PreallocatedStreamBuf
                (aPStack_410,puVar7,(ulonglong)uVar8);
      std::iostream::iostream((iostream *)aoStack_3e0,(streambuf *)aPStack_410);
      Utils::Crypto::Sha256::Calculate(aiStack_16c);
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c4,
                 (Outcome *)aiStack_16c);
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_16c);
      std::iostream::~iostream((iostream *)aoStack_3e0);
      Utils::Stream::PreallocatedStreamBuf::~PreallocatedStreamBuf(aPStack_410);
    }
    cVar2 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                      ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c4);
    if (cVar2 == '\x01') {
      pAVar5 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c4);
      Utils::Array<unsigned_char>::Array(aAStack_2dc,pAVar5);
      Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_128,(Array *)aAStack_2dc);
      std::operator<<(aoStack_264,(string *)aHStack_128);
      std::__cxx11::string::~string((string *)aHStack_128);
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3e0);
        poVar3 = std::operator<<((ostream *)aoStack_3e0,"Payload hash  - ");
        Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_110,(Array *)aAStack_2dc);
        std::operator<<(poVar3,(string *)aHStack_110);
        std::__cxx11::string::~string((string *)aHStack_110);
        (**(code **)(*local_18 + 0x14))(local_18,5,DAT_00671678,aoStack_3e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
      }
      std::__cxx11::stringstream::str();
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 6)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3e0);
        poVar3 = std::operator<<((ostream *)aoStack_3e0,
                                 "EventStream Event Canonical Request String: ");
        std::operator<<(poVar3,asStack_2f4);
        (**(code **)(*local_1c + 0x14))(local_1c,6,DAT_00671678,aoStack_3e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
      }
      piVar9 = (int *)std::
                      __shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0x168));
      (**(code **)(*piVar9 + 8))(asStack_f8,piVar9);
      GenerateSignature(aAStack_300,(AWSCredentials *)this,asStack_f8,asStack_2f4,asStack_298,
                        (string *)(this + 0x28));
      Auth::AWSCredentials::~AWSCredentials((AWSCredentials *)asStack_f8);
      Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_318,(Array *)aAStack_300);
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3e0);
        poVar3 = std::operator<<((ostream *)aoStack_3e0,"Final computed signing hash: ");
        std::operator<<(poVar3,(string *)aHStack_318);
        (**(code **)(*local_20 + 0x14))(local_20,5,DAT_00671678,aoStack_3e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
      }
      std::__cxx11::string::operator=(param_2,(string *)aHStack_318);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_9c,":date",aaStack_84);
      uVar12 = Utils::DateTime::Millis();
      Utils::Event::EventHeaderValue::EventHeaderValue
                (aEStack_80,aEStack_80,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),8);
      Utils::Event::Message::InsertEventHeader(param_1,asStack_9c,aEStack_80);
      Utils::Event::EventHeaderValue::~EventHeaderValue(aEStack_80);
      std::__cxx11::string::~string(asStack_9c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_64,":chunk-signature",aaStack_4c);
      ptVar10 = std::move<Aws::Utils::Array<unsigned_char>&>((Array *)aAStack_300);
      Utils::Event::EventHeaderValue::EventHeaderValue(aEStack_48,(Array *)ptVar10);
      Utils::Event::Message::InsertEventHeader(param_1,asStack_64,aEStack_48);
      Utils::Event::EventHeaderValue::~EventHeaderValue(aEStack_48);
      std::__cxx11::string::~string(asStack_64);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3e0);
        poVar3 = std::operator<<((ostream *)aoStack_3e0,"Event chunk final signature - ");
        std::operator<<(poVar3,(string *)aHStack_318);
        (**(code **)(*local_24 + 0x14))(local_24,4,DAT_00671678,aoStack_3e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
      }
      uVar11 = 1;
      std::__cxx11::string::~string((string *)aHStack_318);
      Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_300);
      std::__cxx11::string::~string(asStack_2f4);
      Utils::Array<unsigned_char>::~Array(aAStack_2dc);
    }
    else {
      local_28 = (int *)Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar4 = (**(code **)(*local_28 + 8))(local_28), iVar4 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3e0);
        std::operator<<((ostream *)aoStack_3e0,"Failed to hash (sha256) non-signature headers.");
        (**(code **)(*local_28 + 0x14))(local_28,2,DAT_00671678,aoStack_3e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
      }
      uVar11 = 0;
    }
    Utils::Array<unsigned_char>::~Array(aAStack_2d0);
  }
  else {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar4 = (**(code **)(*local_2c + 8))(local_2c), iVar4 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_3e0);
      std::operator<<((ostream *)aoStack_3e0,"Failed to hash (sha256) non-signature headers.");
      (**(code **)(*local_2c + 0x14))(local_2c,2,DAT_00671678,aoStack_3e0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
    }
    uVar11 = 0;
  }
  Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c4);
  std::__cxx11::string::~string(asStack_2b0);
  std::__cxx11::string::~string(asStack_298);
  std::__cxx11::stringstream::~stringstream(asStack_26c);
  return uVar11;
}
