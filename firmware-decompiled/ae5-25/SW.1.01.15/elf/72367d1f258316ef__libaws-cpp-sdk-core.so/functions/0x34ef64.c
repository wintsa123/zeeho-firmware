// 功能：CRC32Impl::Calculate(string)：按 0x7fffffff 字节分段调用 aws_checksums_crc32 并用 aws_byte_cursor_advance 推进，最终把结果封装为大端 4 字节数组返回。
// 名称：Calculate
// 地址：0x34ef64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32Impl::Calculate(std::__cxx11::string const&) */

string * Aws::Utils::Crypto::CRC32Impl::Calculate(string *param_1)

{
  uchar *puVar1;
  uint uVar2;
  type *ptVar3;
  Array aAStack_34 [12];
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [8];
  Array *local_18;
  undefined4 local_14;

  puVar1 = (uchar *)std::__cxx11::string::data();
  uVar2 = std::__cxx11::string::size();
  Crt::ByteCursorFromArray((Crt *)&local_28,puVar1,uVar2);
  local_14 = 0;
  while (local_28 < 0) {
    local_14 = aws_checksums_crc32(local_24,0x7fffffff,local_14);
    aws_byte_cursor_advance(auStack_20,&local_28,0x7fffffff);
  }
  local_14 = aws_checksums_crc32(local_24,local_28,local_14);
  FUN_0034ec30(aAStack_34,local_14);
  local_18 = aAStack_34;
  ptVar3 = std::move<Aws::Utils::Array<unsigned_char>const&>(local_18);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)param_1,(Array *)ptVar3);
  Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_34);
  return param_1;
}
