// 功能：Base64 解码：将输入字符串转 ByteCursor，先用 aws_base64_compute_decoded_len 计算长度并分配 vector<uint8_t>，再调用 aws_base64_decode 解码并返回字节数组。
// 名称：Base64Decode
// 地址：0x3ec672
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Base64Decode(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

Crt * __thiscall Aws::Crt::Base64Decode(Crt *this,basic_string *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_44 [16];
  vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> avStack_34 [16];
  uint local_24;
  Crt aCStack_20 [11];
  uchar local_15;
  StlAllocator<unsigned_char> aSStack_14 [8];

  ByteCursorFromString(aCStack_20,param_1);
  local_24 = 0;
  iVar2 = aws_base64_compute_decoded_len(aCStack_20,&local_24);
  uVar1 = local_24;
  if (iVar2 == 0) {
    local_15 = '\0';
    StlAllocator<unsigned_char>::StlAllocator(aSStack_14);
    std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::vector
              (avStack_34,uVar1,&local_15,(StlAllocator *)aSStack_14);
    StlAllocator<unsigned_char>::~StlAllocator(aSStack_14);
    uVar3 = std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::data(avStack_34);
    uVar4 = std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::size(avStack_34);
    aws_byte_buf_from_empty_array(auStack_44,uVar3,uVar4);
    iVar2 = aws_base64_decode(aCStack_20,auStack_44);
    if (iVar2 == 0) {
      std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::vector
                ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this,
                 (vector *)avStack_34);
    }
    else {
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::vector
                ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this);
    }
    std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::~vector(avStack_34);
  }
  else {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::vector
              ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this);
  }
  return this;
}
