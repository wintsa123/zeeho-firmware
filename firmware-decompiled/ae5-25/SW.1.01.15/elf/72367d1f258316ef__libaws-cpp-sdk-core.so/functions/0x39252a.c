// 功能：功能未能确认；可见对 std::streambuf::pptr、std::fpos::operator_cast_to_long_long 的调用。
// 名称：seekpos
// 地址：0x39252a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4 *
Aws::Utils::Stream::SimpleStreamBuf::seekpos
          (undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  undefined4 local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  iVar1 = std::streambuf::pptr();
  iVar2 = *(int *)(param_2 + 0x20);
  lVar4 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
  if ((uint)(iVar1 - iVar2) < (uint)lVar4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("static_cast<size_t>(pos) <= maxSeek",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/stream/SimpleStreamBuf.cpp"
                  ,0x5f,
                  "virtual std::streampos Aws::Utils::Stream::SimpleStreamBuf::seekpos(std::streampos, std::ios_base::openmode)"
                 );
  }
  lVar4 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
  if ((uint)(iVar1 - iVar2) < (uint)lVar4) {
    std::fpos<__mbstate_t>::fpos(CONCAT44((int)((ulonglong)lVar4 >> 0x20),param_1));
  }
  else {
    if (param_7 == 8) {
      pcVar3 = *(char **)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 0x20);
      lVar4 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
      std::streambuf::pptr();
      std::streambuf::setg(param_2,pcVar3,(char *)(iVar1 + (int)lVar4));
    }
    if (param_7 == 0x10) {
      iVar1 = *(int *)(param_2 + 0x20);
      lVar4 = std::fpos::operator_cast_to_long_long((fpos *)&local_8);
      std::streambuf::epptr();
      std::streambuf::setp(param_2,(char *)(iVar1 + (int)lVar4));
    }
    *param_1 = local_8;
    param_1[1] = uStack_4;
    param_1[2] = param_5;
    param_1[3] = param_6;
  }
  return param_1;
}
