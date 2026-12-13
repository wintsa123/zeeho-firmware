// 功能：功能未能确认；可见对 Message::Message、aws_event_stream_message_buffer 的调用。
// 名称：InitSignedStruct
// 地址：0x366be4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamEncoder::InitSignedStruct(aws_event_stream_message const*,
   aws_event_stream_message*) */

undefined1 __thiscall
Aws::Utils::Event::EventStreamEncoder::InitSignedStruct
          (EventStreamEncoder *this,aws_event_stream_message *param_1,
          aws_event_stream_message *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ostringstream aoStack_140 [200];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [20];
  Message aMStack_54 [48];
  int *local_24;
  int *local_20;
  uint local_1c;
  uchar *local_18;
  undefined1 local_11;

  local_11 = 0;
  Message::Message(aMStack_54);
  if (param_1 != (aws_event_stream_message *)0x0) {
    local_18 = (uchar *)aws_event_stream_message_buffer(param_1);
    local_1c = aws_event_stream_message_total_length(param_1);
    Message::WriteEventPayload(aMStack_54,local_18,local_1c);
  }
  if (*(int *)this == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_signer",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/event/EventStreamEncoder.cpp"
                  ,0x96,
                  "bool Aws::Utils::Event::EventStreamEncoder::InitSignedStruct(const aws_event_stream_message*, aws_event_stream_message*)"
                 );
  }
  iVar3 = (**(code **)(**(int **)this + 0x18))(*(undefined4 *)this,aMStack_54,this + 4);
  if (iVar3 == 0) {
    local_20 = (int *)Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_140);
      std::operator<<((ostream *)aoStack_140,"Failed to sign event message frame.");
      (**(code **)(*local_20 + 0x14))(local_20,2,"EventStreamEncoder",aoStack_140);
      std::__cxx11::ostringstream::~ostringstream(aoStack_140);
    }
  }
  else {
    FUN_003666cc(aMStack_54,auStack_68);
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             Message::GetEventPayload(aMStack_54);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             Message::GetEventPayload(aMStack_54);
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    aws_byte_buf_from_array(auStack_78,uVar5,uVar6);
    uVar5 = get_aws_allocator();
    iVar3 = aws_event_stream_message_init(param_2,uVar5,auStack_68,auStack_78);
    if (iVar3 == 0) {
      local_11 = 1;
    }
    else {
      local_24 = (int *)Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_140);
        std::operator<<((ostream *)aoStack_140,"Error creating event-stream message from payload.");
        (**(code **)(*local_24 + 0x14))(local_24,2,"EventStreamEncoder",aoStack_140);
        std::__cxx11::ostringstream::~ostringstream(aoStack_140);
      }
    }
    aws_event_stream_headers_list_cleanup(auStack_68);
  }
  uVar2 = local_11;
  Message::~Message(aMStack_54);
  return uVar2;
}
