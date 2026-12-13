// 功能：构造 EventHeaderValue 对象。
// 名称：EventHeaderValue
// 地址：0x366300
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::EventHeaderValue(aws_event_stream_header_value_pair*) */

EventHeaderValue * __thiscall
Aws::Utils::Event::EventHeaderValue::EventHeaderValue
          (EventHeaderValue *this,aws_event_stream_header_value_pair *param_1)

{
  bool bVar1;
  EventHeaderValue EVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  Array<unsigned_char> aAStack_68 [12];
  undefined1 auStack_5c [4];
  uchar *local_58;
  Array<unsigned_char> aAStack_4c [12];
  undefined1 auStack_40 [4];
  uchar *local_3c;
  Array<unsigned_char> aAStack_30 [12];
  undefined1 auStack_24 [4];
  uchar *local_20;
  int *local_14;

  *(undefined4 *)this = *(undefined4 *)(param_1 + 0x80);
  Array<unsigned_char>::Array((Array<unsigned_char> *)(this + 4),0);
  *(undefined8 *)(this + 0x10) = 0;
  switch(*(undefined4 *)this) {
  case 0:
  case 1:
    iVar5 = aws_event_stream_header_value_as_bool(param_1);
    this[0x10] = (EventHeaderValue)(iVar5 != 0);
    break;
  case 2:
    EVar2 = (EventHeaderValue)aws_event_stream_header_value_as_byte(param_1);
    this[0x10] = EVar2;
    break;
  case 3:
    uVar3 = aws_event_stream_header_value_as_int16(param_1);
    *(undefined2 *)(this + 0x10) = uVar3;
    break;
  case 4:
    uVar4 = aws_event_stream_header_value_as_int32(param_1);
    *(undefined4 *)(this + 0x10) = uVar4;
    break;
  case 5:
    uVar6 = aws_event_stream_header_value_as_int64(param_1);
    *(undefined8 *)(this + 0x10) = uVar6;
    break;
  case 6:
    aws_event_stream_header_value_as_bytebuf(auStack_5c,param_1);
    Array<unsigned_char>::Array(aAStack_68,local_58,(uint)*(ushort *)(param_1 + 0x94));
    Array<unsigned_char>::operator=((Array<unsigned_char> *)(this + 4),(Array *)aAStack_68);
    Array<unsigned_char>::~Array(aAStack_68);
    break;
  case 7:
    aws_event_stream_header_value_as_string(auStack_40,param_1);
    Array<unsigned_char>::Array(aAStack_4c,local_3c,(uint)*(ushort *)(param_1 + 0x94));
    Array<unsigned_char>::operator=((Array<unsigned_char> *)(this + 4),(Array *)aAStack_4c);
    Array<unsigned_char>::~Array(aAStack_4c);
    break;
  case 8:
    uVar6 = aws_event_stream_header_value_as_timestamp(param_1);
    *(undefined8 *)(this + 0x10) = uVar6;
    break;
  case 9:
    if (*(short *)(param_1 + 0x94) != 0x10) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("header->header_value_len == 16u",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventHeader.h"
                    ,0x51,
                    "Aws::Utils::Event::EventHeaderValue::EventHeaderValue(aws_event_stream_header_value_pair*)"
                   );
    }
    aws_event_stream_header_value_as_uuid(auStack_24,param_1);
    Array<unsigned_char>::Array(aAStack_30,local_20,(uint)*(ushort *)(param_1 + 0x94));
    Array<unsigned_char>::operator=((Array<unsigned_char> *)(this + 4),(Array *)aAStack_30);
    Array<unsigned_char>::~Array(aAStack_30);
    break;
  default:
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar5 = (**(code **)(*local_14 + 8))(local_14), iVar5 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*local_14 + 0xc))(local_14,2,"EventHeader","Encountered unknown type of header.")
      ;
    }
  }
  return this;
}
