// 功能：ComputeAbsSeekPosition：按 seekdir 计算绝对位置（begin=offset；current=当前流位置减未消费缓冲长度加 offset；end=先 seek 流尾取长度再加 offset），seekdir 大于 2 时断言。
// 名称：ComputeAbsSeekPosition
// 地址：0x350c50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::ComputeAbsSeekPosition(long long, std::_Ios_Seekdir,
   std::fpos<__mbstate_t>) */

longlong Aws::Utils::Crypto::SymmetricCryptoBufSrc::ComputeAbsSeekPosition
                   (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                   ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                   undefined4 param_10)

{
  fpos<__mbstate_t> afStack_58 [32];
  fpos<__mbstate_t> afStack_38 [32];
  longlong local_18;

  if (param_5 == 2) {
    std::istream::seekg(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x30),0,0,2);
    std::istream::tellg();
    std::fpos<__mbstate_t>::operator-(afStack_38,CONCAT44(param_4,param_3));
    local_18 = std::fpos::operator_cast_to_long_long((fpos *)afStack_38);
    std::istream::seekg(*(undefined4 *)(param_1 + 0x30),param_10,param_7,param_8,param_9,param_10);
  }
  else {
    if (2 < param_5) {
LAB_00350d0c:
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/CryptoBuf.cpp"
                    ,0xd1,
                    "std::basic_streambuf<char>::off_type Aws::Utils::Crypto::SymmetricCryptoBufSrc::ComputeAbsSeekPosition(std::basic_streambuf<char>::off_type, std::ios_base::seekdir, std::fpos<__mbstate_t>)"
                   );
    }
    if (param_5 == 0) {
      local_18 = CONCAT44(param_4,param_3);
    }
    else {
      if (param_5 != 1) goto LAB_00350d0c;
      std::istream::tellg();
      std::fpos<__mbstate_t>::operator+(afStack_58,CONCAT44(param_4,param_3));
      local_18 = std::fpos::operator_cast_to_long_long((fpos *)afStack_58);
    }
  }
  return local_18;
}
