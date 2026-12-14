// 功能：CRC32Impl::Update：用 aws_byte_cursor_advance 把输入切分为至多 0x7fffffff 字节的块，逐块以 aws_checksums_crc32 更新偏移 4 处的累积校验值。
// 名称：Update
// 地址：0x34f214
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32Impl::Update(unsigned char*, unsigned int) */

void __thiscall Aws::Utils::Crypto::CRC32Impl::Update(CRC32Impl *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;
  int local_18;
  undefined4 local_14;
  undefined1 auStack_10 [8];

  Crt::ByteCursorFromArray((Crt *)&local_18,param_1,param_2);
  while (local_18 < 0) {
    uVar1 = aws_checksums_crc32(local_14,0x7fffffff,*(undefined4 *)(this + 4));
    *(undefined4 *)(this + 4) = uVar1;
    aws_byte_cursor_advance(auStack_10,&local_18,0x7fffffff);
  }
  uVar1 = aws_checksums_crc32(local_14,local_18,*(undefined4 *)(this + 4));
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
