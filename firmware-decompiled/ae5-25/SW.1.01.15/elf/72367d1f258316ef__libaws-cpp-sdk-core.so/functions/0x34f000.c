// 功能：CRC32Impl::Calculate(istream)：保存并恢复流状态，循环从输入流读取块（上限 0x7fffffff）累计 aws_checksums_crc32，异常时返回失败 Outcome，成功时返回 4 字节 CRC 数组。
// 名称：Calculate
// 地址：0x34f000
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32Impl::Calculate(std::istream&) */

Outcome<Aws::Utils::Array<unsigned_char>,bool> *
Aws::Utils::Crypto::CRC32Impl::Calculate(istream *param_1)

{
  bool bVar1;
  int iVar2;
  type *ptVar3;
  int *in_r2;
  longlong lVar4;
  int *local_206c [2];
  istream *local_2064;
  Array aAStack_205c [12];
  undefined1 auStack_2050 [8192];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  fpos afStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_1c;
  Array *local_18;
  undefined4 local_14;

  local_14 = 0;
  local_206c[0] = in_r2;
  local_2064 = param_1;
  std::istream::tellg();
  std::fpos<__mbstate_t>::fpos(CONCAT44(afStack_40,afStack_40));
  bVar1 = std::operator==((fpos *)&local_50,afStack_40);
  if (bVar1) {
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_30,&local_30));
    local_50 = local_30;
    uStack_4c = uStack_2c;
    uStack_48 = uStack_28;
    uStack_44 = uStack_24;
    std::ios::clear((int)local_206c[0] + *(int *)(*local_206c[0] + -0xc),0);
  }
  std::istream::seekg(local_206c[0],local_206c,0,0,0);
  while (iVar2 = std::ios::good(), iVar2 != 0) {
    std::istream::read((char *)local_206c[0],(int)auStack_2050);
    local_1c = std::istream::gcount();
    if (0 < local_1c) {
      local_14 = aws_checksums_crc32(auStack_2050,local_1c,local_14);
    }
  }
  std::ios::clear((int)local_206c[0] + *(int *)(*local_206c[0] + -0xc),0);
  lVar4 = std::fpos::operator_cast_to_long_long((fpos *)&local_50);
  std::istream::seekg(local_206c[0],local_206c,(int)lVar4,(int)((ulonglong)lVar4 >> 0x20),0);
  FUN_0034ec30(aAStack_205c,local_14);
  local_18 = aAStack_205c;
  ptVar3 = std::move<Aws::Utils::Array<unsigned_char>const&>(local_18);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)local_2064,(Array *)ptVar3);
  Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_205c);
  return (Outcome<Aws::Utils::Array<unsigned_char>,bool> *)local_2064;
}
