// 功能：EventHeaderValue::GetEventHeaderValueAsInt32：检查事件头联合体的类型标签并取出 Int32 分量，类型不符时返回默认值/错误状态。
// 名称：GetEventHeaderValueAsInt32
// 地址：0x367180
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsInt32() const */

undefined4 __thiscall
Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsInt32(EventHeaderValue *this)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  ostringstream aoStack_f4 [200];
  EventHeaderValue aEStack_2c [24];
  int *local_14;

  if (*(int *)this != 4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_eventHeaderType == EventHeaderType::INT32",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventHeader.h"
                  ,0xd3,
                  "int32_t Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsInt32() const")
    ;
  }
  if (*(int *)this == 4) {
    uVar4 = *(undefined4 *)(this + 0x10);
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
                               "Expected event header type is INT32, but encountered ");
      GetNameForEventHeaderType_abi_cxx11_(aEStack_2c,*(undefined4 *)this);
      std::operator<<(poVar3,(string *)aEStack_2c);
      std::__cxx11::string::~string((string *)aEStack_2c);
      (**(code **)(*local_14 + 0x14))(local_14,2,"EventHeader",aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
    uVar4 = 0;
  }
  return uVar4;
}
