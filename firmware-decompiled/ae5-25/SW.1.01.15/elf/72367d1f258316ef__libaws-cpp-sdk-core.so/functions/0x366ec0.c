// 功能：EventHeaderValue::GetEventHeaderValueAsBoolean：检查事件头联合体的类型标签并取出 Boolean 分量，类型不符时返回默认值/错误状态。
// 名称：GetEventHeaderValueAsBoolean
// 地址：0x366ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBoolean() const */

EventHeaderValue __thiscall
Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBoolean(EventHeaderValue *this)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  EventHeaderValue EVar4;
  ostringstream aoStack_f4 [200];
  EventHeaderValue aEStack_2c [24];
  int *local_14;

  if ((*(int *)this != 0) && (*(int *)this != 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_eventHeaderType == EventHeaderType::BOOL_TRUE || m_eventHeaderType == EventHeaderType::BOOL_FALSE"
                  ,
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventHeader.h"
                  ,0xa6,
                  "bool Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBoolean() const");
  }
  if ((*(int *)this == 0) || (*(int *)this == 1)) {
    EVar4 = this[0x10];
  }
  else {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f4);
      poVar3 = std::operator<<((ostream *)aoStack_f4,
                               "Expected event header type is TRUE or FALSE, but encountered ");
      GetNameForEventHeaderType_abi_cxx11_(aEStack_2c,*(undefined4 *)this);
      std::operator<<(poVar3,(string *)aEStack_2c);
      std::__cxx11::string::~string((string *)aEStack_2c);
      (**(code **)(*local_14 + 0x14))(local_14,2,"EventHeader",aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
    EVar4 = (EventHeaderValue)0x0;
  }
  return EVar4;
}
