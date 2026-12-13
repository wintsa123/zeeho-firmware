// 功能：功能未能确认；可见对 vector、Message::GetEventHeaders_abi_cxx11_ 的调用。
// 名称：EncodeAndSign
// 地址：0x3669d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamEncoder::EncodeAndSign(Aws::Utils::Event::Message const&) */

Message * Aws::Utils::Event::EventStreamEncoder::EncodeAndSign(Message *param_1)

{
  bool bVar1;
  char cVar2;
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  *this;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  int iVar3;
  EventStreamEncoder *in_r1;
  Message *in_r2;
  aws_event_stream_message aaStack_48 [20];
  aws_event_stream_message aaStack_34 [20];
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  char local_d;
  aws_event_stream_message *local_c;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  local_c = (aws_event_stream_message *)0x0;
  local_d = '\x01';
  this = (map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
          *)Message::GetEventHeaders_abi_cxx11_(in_r2);
  cVar2 = std::
          map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
          ::empty(this);
  if (cVar2 == '\x01') {
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)Message::GetEventPayload(in_r2)
    ;
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(this_00);
    if (cVar2 == '\x01') {
      bVar1 = false;
      goto LAB_00366a2e;
    }
  }
  bVar1 = true;
LAB_00366a2e:
  if (bVar1) {
    InitEncodedStruct(in_r1,in_r2,aaStack_34);
    local_c = aaStack_34;
  }
  if (local_d != '\0') {
    iVar3 = InitSignedStruct(in_r1,local_c,aaStack_48);
    if (iVar3 != 0) {
      local_14 = aws_event_stream_message_buffer(aaStack_48);
      local_18 = aws_event_stream_message_total_length(aaStack_48);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,local_18);
      local_1c = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::__normal_iterator<unsigned_char*>
                ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_20,(__normal_iterator *)&local_1c);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,local_20,local_14,
                 local_18 + local_14);
      aws_event_stream_message_clean_up(aaStack_48);
    }
    if (local_c != (aws_event_stream_message *)0x0) {
      aws_event_stream_message_clean_up(local_c);
    }
  }
  return param_1;
}
