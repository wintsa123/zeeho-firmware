// 功能：功能未能确认；可见对 std::fpos::operator_cast_to_long_long、__assert_fail 的调用。
// 名称：seekpos
// 地址：0x391a00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::PreallocatedStreamBuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4 *
Aws::Utils::Stream::PreallocatedStreamBuf::seekpos
          (undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  lVar2 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
  if (*(int *)(param_2 + 0x2c) == 0 && *(uint *)(param_2 + 0x28) < (uint)lVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("static_cast<size_t>(pos) <= m_lengthToRead",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/stream/PreallocatedStreamBuf.cpp"
                  ,0x34,
                  "virtual std::basic_streambuf<char>::pos_type Aws::Utils::Stream::PreallocatedStreamBuf::seekpos(std::basic_streambuf<char>::pos_type, std::ios_base::openmode)"
                 );
  }
  lVar2 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
  if (*(int *)(param_2 + 0x2c) == 0 && *(uint *)(param_2 + 0x28) < (uint)lVar2) {
    std::fpos<__mbstate_t>::fpos(CONCAT44(*(int *)(param_2 + 0x2c),param_1));
  }
  else {
    pcVar1 = *(char **)(param_2 + 0x20);
    if (param_7 == 8) {
      lVar2 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
      std::streambuf::setg(param_2,pcVar1,pcVar1 + (int)lVar2);
    }
    if (param_7 == 0x10) {
      lVar2 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
      std::streambuf::setp(param_2,pcVar1 + (int)lVar2);
    }
    *param_1 = local_8;
    param_1[1] = uStack_4;
    param_1[2] = param_5;
    param_1[3] = param_6;
  }
  return param_1;
}
