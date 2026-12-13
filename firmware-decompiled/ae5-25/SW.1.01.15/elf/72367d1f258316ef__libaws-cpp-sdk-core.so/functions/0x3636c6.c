// 功能：功能未能确认；可见对 EventStreamEncoder::EncodeAndSign、Logging::GetLogSystem 的调用。
// 名称：WriteEvent
// 地址：0x3636c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventEncoderStream::WriteEvent(Aws::Utils::Event::Message const&) */

Message * Aws::Utils::Event::EventEncoderStream::WriteEvent(Message *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  uchar *puVar4;
  uint uVar5;
  ostringstream aoStack_10c [200];
  Message aMStack_44 [12];
  Array aAStack_38 [24];
  Array<unsigned_char> aAStack_20 [12];
  int *local_14;

  EventStreamEncoder::EncodeAndSign(aMStack_44);
  local_14 = (int *)Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_10c);
    poVar3 = std::operator<<((ostream *)aoStack_10c,"Encoded event (base64 encoded): ");
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)aMStack_44);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)aMStack_44);
    Array<unsigned_char>::Array(aAStack_20,puVar4,uVar5);
    HashingUtils::Base64Encode_abi_cxx11_(aAStack_38);
    std::operator<<(poVar3,(string *)aAStack_38);
    std::__cxx11::string::~string((string *)aAStack_38);
    Array<unsigned_char>::~Array(aAStack_20);
    (**(code **)(*local_14 + 0x14))(local_14,6,"EventEncoderStream::WriteEvent",aoStack_10c);
    std::__cxx11::ostringstream::~ostringstream(aoStack_10c);
  }
  iVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)aMStack_44);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::size
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)aMStack_44);
  std::ostream::write((char *)(param_1 + 8),iVar2);
  std::ostream::flush();
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)aMStack_44);
  return param_1;
}
