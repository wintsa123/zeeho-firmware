// 功能：按每 4 个 Base64 字符还原 3 字节的规则解码，跳过空白/终止填充，失败时返回已解出的数据并记录错误。
// 名称：Decode
// 地址：0x38c076
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Base64::Base64::Decode(std::__cxx11::string const&) const */

string * Aws::Utils::Base64::Base64::Decode(string *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int in_r1;
  string *in_r2;
  int iVar9;
  uint local_14;

  uVar6 = CalculateBase64DecodedLength(in_r2);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,uVar6);
  iVar7 = std::__cxx11::string::c_str();
  uVar6 = std::__cxx11::string::length();
  for (local_14 = 0; local_14 < uVar6 >> 2; local_14 = local_14 + 1) {
    iVar9 = local_14 * 4;
    cVar1 = *(char *)(in_r1 + (uint)*(byte *)(iVar9 + iVar7) + 0x40);
    bVar2 = *(byte *)(in_r1 + (uint)*(byte *)(iVar9 + 1 + iVar7) + 0x40);
    bVar3 = *(byte *)(in_r1 + (uint)*(byte *)(iVar9 + 2 + iVar7) + 0x40);
    bVar4 = *(byte *)(in_r1 + (uint)*(byte *)(iVar9 + 3 + iVar7) + 0x40);
    uVar5 = local_14 * 3;
    pbVar8 = (byte *)Array<unsigned_char>::operator[]((Array<unsigned_char> *)param_1,uVar5);
    *pbVar8 = cVar1 << 2 | bVar2 >> 4 & 3;
    if (bVar3 != 0xff) {
      pbVar8 = (byte *)Array<unsigned_char>::operator[]((Array<unsigned_char> *)param_1,uVar5 + 1);
      *pbVar8 = bVar2 << 4 | bVar3 >> 2 & 0xf;
      if (bVar4 != 0xff) {
        pbVar8 = (byte *)Array<unsigned_char>::operator[]((Array<unsigned_char> *)param_1,uVar5 + 2)
        ;
        *pbVar8 = bVar3 << 6 | bVar4;
      }
    }
  }
  return param_1;
}
