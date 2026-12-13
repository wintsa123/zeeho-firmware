// 功能：功能未能确认；可见对 Aws::get_aws_allocator、Aws::Utils::Event::Message::GetEventHeaders_abi_cxx11_ 的调用。
// 名称：FUN_003666cc
// 地址：0x3666cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003666cc(Message *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  *this;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  UUID aUStack_58 [12];
  Array<unsigned_char> aAStack_4c [12];
  undefined4 local_40;
  undefined4 local_3c [5];
  int *local_28;
  Array<unsigned_char> *local_24;
  Array<unsigned_char> *local_20;
  undefined1 local_19;
  int local_18;
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  *local_14;

  uVar4 = Aws::get_aws_allocator();
  this = (map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
          *)Aws::Utils::Event::Message::GetEventHeaders_abi_cxx11_(param_1);
  uVar5 = std::
          map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
          ::size(this);
  FUN_003665c0(param_2,uVar4,uVar5,0x98);
  local_14 = (map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              *)Aws::Utils::Event::Message::GetEventHeaders_abi_cxx11_(param_1);
  local_3c[0] = std::
                map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                ::begin(local_14);
  local_40 = std::
             map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
             ::end(local_14);
  while (iVar6 = std::operator!=((_Rb_tree_const_iterator *)local_3c,
                                 (_Rb_tree_const_iterator *)&local_40), iVar6 != 0) {
    local_18 = std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
               ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                            *)local_3c);
    local_19 = std::__cxx11::string::length();
    uVar4 = Aws::Utils::Event::EventHeaderValue::GetType((EventHeaderValue *)(local_18 + 0x18));
    switch(uVar4) {
    case 0:
    case 1:
      uVar4 = std::__cxx11::string::c_str();
      cVar2 = Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBoolean
                        ((EventHeaderValue *)(local_18 + 0x18));
      aws_event_stream_add_bool_header(param_2,uVar4,local_19,(int)cVar2);
      break;
    case 2:
      uVar4 = std::__cxx11::string::c_str();
      cVar2 = Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsByte
                        ((EventHeaderValue *)(local_18 + 0x18));
      aws_event_stream_add_bool_header(param_2,uVar4,local_19,(int)cVar2);
      break;
    case 3:
      uVar4 = std::__cxx11::string::c_str();
      uVar5 = Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsInt16
                        ((EventHeaderValue *)(local_18 + 0x18));
      aws_event_stream_add_int16_header(param_2,uVar4,local_19,uVar5);
      break;
    case 4:
      uVar4 = std::__cxx11::string::c_str();
      uVar5 = Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsInt32
                        ((EventHeaderValue *)(local_18 + 0x18));
      aws_event_stream_add_int32_header(param_2,uVar4,local_19,uVar5);
      break;
    case 5:
      uVar4 = std::__cxx11::string::c_str();
      uVar7 = Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsInt64
                        ((EventHeaderValue *)(local_18 + 0x18));
      aws_event_stream_add_int64_header
                (param_2,uVar4,local_19,(int)((ulonglong)uVar7 >> 0x20),uVar7);
      break;
    case 6:
      Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBytebuf();
      local_24 = aAStack_4c;
      uVar4 = std::__cxx11::string::c_str();
      uVar5 = Aws::Utils::Array<unsigned_char>::GetUnderlyingData(local_24);
      uVar3 = Aws::Utils::Array<unsigned_char>::GetLength(local_24);
      aws_event_stream_add_bytebuf_header(param_2,uVar4,local_19,uVar5,uVar3,1);
      Aws::Utils::Array<unsigned_char>::~Array(aAStack_4c);
      break;
    case 7:
      local_20 = (Array<unsigned_char> *)
                 Aws::Utils::Event::EventHeaderValue::GetUnderlyingBuffer
                           ((EventHeaderValue *)(local_18 + 0x18));
      uVar4 = std::__cxx11::string::c_str();
      uVar5 = Aws::Utils::Array<unsigned_char>::GetUnderlyingData(local_20);
      uVar3 = Aws::Utils::Array<unsigned_char>::GetLength(local_20);
      aws_event_stream_add_string_header(param_2,uVar4,local_19,uVar5,uVar3,0);
      break;
    case 8:
      uVar4 = std::__cxx11::string::c_str();
      uVar7 = Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsTimestamp
                        ((EventHeaderValue *)(local_18 + 0x18));
      aws_event_stream_add_timestamp_header
                (param_2,uVar4,local_19,(int)((ulonglong)uVar7 >> 0x20),uVar7);
      break;
    case 9:
      Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsUuid();
      Aws::Utils::UUID::operator_cast_to_Array(aUStack_58);
      uVar4 = std::__cxx11::string::c_str();
      uVar5 = Aws::Utils::Array<unsigned_char>::GetUnderlyingData
                        ((Array<unsigned_char> *)aUStack_58);
      aws_event_stream_add_uuid_header(param_2,uVar4,local_19,uVar5);
      Aws::Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aUStack_58);
      break;
    default:
      local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar6 = (**(code **)(*local_28 + 8))(local_28), iVar6 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        (**(code **)(*local_28 + 0xc))
                  (local_28,2,"EventStreamEncoder","Encountered unknown type of header.");
      }
    }
    std::
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
    ::operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                  *)local_3c);
  }
  return;
}
