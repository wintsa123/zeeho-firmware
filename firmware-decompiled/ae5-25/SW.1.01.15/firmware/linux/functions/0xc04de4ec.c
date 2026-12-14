// 功能：把 Unicode 码点编码成 UTF-8 字节（1 至 4 字节分支），校验码点范围与输出空间，返回字节数或错误。
// 名称：utf32_to_utf8.part.0
// 地址：0xc04de4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int utf32_to_utf8_part_0(uint param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;

  if (param_3 == 0) {
    return -1;
  }
  uVar3 = 0x7f;
  iVar1 = 0;
  puVar2 = &UNK_c06d8290;
  while( true ) {
    iVar1 = iVar1 + 1;
    if (param_1 <= uVar3) {
      uVar3 = *(uint *)(puVar2 + 8);
      *param_2 = (byte)*(undefined4 *)(puVar2 + 4) | (byte)(param_1 >> (uVar3 & 0xff));
      if ((int)uVar3 < 1) {
        return iVar1;
      }
      do {
        uVar3 = uVar3 - 6;
        param_2 = param_2 + 1;
        *param_2 = (byte)(param_1 >> (uVar3 & 0xff)) & 0x3f | 0x80;
      } while (0 < (int)uVar3);
      return iVar1;
    }
    if (*(int *)(puVar2 + 0x14) == 0 || iVar1 == param_3) break;
    uVar3 = *(uint *)(puVar2 + 0x20);
    puVar2 = puVar2 + 0x14;
  }
  return -1;
}
