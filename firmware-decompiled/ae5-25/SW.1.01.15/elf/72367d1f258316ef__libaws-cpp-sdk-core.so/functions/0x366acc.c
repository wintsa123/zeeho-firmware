// 功能：功能未能确认；可见对 Message::GetEventPayload、data 的调用。
// 名称：InitEncodedStruct
// 地址：0x366acc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamEncoder::InitEncodedStruct(Aws::Utils::Event::Message const&,
   aws_event_stream_message*) */

undefined1 __thiscall
Aws::Utils::Event::EventStreamEncoder::InitEncodedStruct
          (EventStreamEncoder *this,Message *param_1,aws_event_stream_message *param_2)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ostringstream aoStack_104 [200];
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [20];
  int *local_18;
  undefined1 local_11;

  local_11 = 0;
  FUN_003666cc(param_1,auStack_2c);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)Message::GetEventPayload(param_1);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)Message::GetEventPayload(param_1);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
  aws_byte_buf_from_array(auStack_3c,uVar3,uVar4);
  uVar3 = get_aws_allocator();
  iVar5 = aws_event_stream_message_init(param_2,uVar3,auStack_2c,auStack_3c);
  if (iVar5 == 0) {
    local_11 = 1;
  }
  else {
    local_18 = (int *)Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar5 = (**(code **)(*local_18 + 8))(local_18), iVar5 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_104);
      std::operator<<((ostream *)aoStack_104,"Error creating event-stream message from payload.");
      (**(code **)(*local_18 + 0x14))(local_18,2,"EventStreamEncoder",aoStack_104);
      std::__cxx11::ostringstream::~ostringstream(aoStack_104);
    }
  }
  aws_event_stream_headers_list_cleanup(auStack_2c);
  return local_11;
}
