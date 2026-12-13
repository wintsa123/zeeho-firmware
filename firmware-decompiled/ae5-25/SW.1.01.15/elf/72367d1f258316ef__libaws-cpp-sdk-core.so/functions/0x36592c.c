// 功能：功能未能确认；可见对 std::fpos::operator_cast_to_long_long、__assert_fail 的调用。
// 名称：seekpos
// 地址：0x36592c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4 *
Aws::Utils::Event::EventStreamBuf::seekpos
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  lVar2 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
  if (*(uint *)(param_2 + 0x2c) < (uint)lVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("static_cast<size_t>(pos) <= m_bufferLength",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/event/EventStreamBuf.cpp"
                  ,0x57,
                  "virtual std::streampos Aws::Utils::Event::EventStreamBuf::seekpos(std::streampos, std::ios_base::openmode)"
                 );
  }
  lVar2 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
  uVar1 = (undefined4)((ulonglong)lVar2 >> 0x20);
  if (*(uint *)(param_2 + 0x2c) < (uint)lVar2) {
    std::fpos<__mbstate_t>::fpos(CONCAT44(uVar1,param_1));
  }
  else if (param_7 == 8) {
    std::istream::seekg(param_2 + 0x30,param_6,local_8,uStack_4,param_5,param_6);
    std::istream::tellg();
  }
  else if (param_7 == 0x10) {
    *param_1 = local_8;
    param_1[1] = uStack_4;
    param_1[2] = param_5;
    param_1[3] = param_6;
  }
  else {
    std::fpos<__mbstate_t>::fpos(CONCAT44(uVar1,param_1));
  }
  return param_1;
}
