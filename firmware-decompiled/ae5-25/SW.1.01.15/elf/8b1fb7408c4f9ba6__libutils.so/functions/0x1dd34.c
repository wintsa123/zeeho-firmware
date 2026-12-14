// 功能：实现 utf8_to_utf16_n：处理相关业务逻辑；调用 FUN_0001d8f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8_to_utf16_n
// 地址：0x1dd34
// 组件：libutils.so
// 反编译器：Ghidra 12.2

ushort * utf8_to_utf16_n(byte *param_1,int param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  byte *pbVar5;

  pbVar5 = param_1 + param_2;
  puVar4 = param_3;
  while ((param_1 < pbVar5 && (puVar4 < param_3 + param_4))) {
    iVar3 = (0xe5000000U >> ((int)(uint)*param_1 >> 3 & 0x1eU) & 3) + 1;
    uVar1 = FUN_0001d8f0(param_1,iVar3);
    puVar2 = puVar4 + 1;
    if (uVar1 < 0x10000) {
      *puVar4 = (ushort)uVar1;
    }
    else {
      *puVar4 = (short)(uVar1 - 0x10000 >> 10) + 0xd800;
      if (param_3 + param_4 <= puVar2) {
        return puVar4;
      }
      puVar2 = puVar4 + 2;
      puVar4[1] = ((ushort)uVar1 & 0x3ff) + 0xdc00;
    }
    param_1 = param_1 + iVar3;
    puVar4 = puVar2;
  }
  return puVar4;
}
