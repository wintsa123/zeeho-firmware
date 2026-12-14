// 功能：实现 utf8_to_utf16_no_null_terminator：处理相关业务逻辑；调用 FUN_0001d8f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8_to_utf16_no_null_terminator
// 地址：0x1dcc8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

ushort * utf8_to_utf16_no_null_terminator(byte *param_1,int param_2,ushort *param_3)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  byte *pbVar4;

  pbVar4 = param_1 + param_2;
  for (; param_1 < pbVar4; param_1 = param_1 + iVar3) {
    iVar3 = (0xe5000000U >> ((int)(uint)*param_1 >> 3 & 0x1eU) & 3) + 1;
    uVar1 = FUN_0001d8f0(param_1,iVar3);
    if (uVar1 < 0x10000) {
      puVar2 = param_3 + 1;
      *param_3 = (ushort)uVar1;
    }
    else {
      puVar2 = param_3 + 2;
      *param_3 = (short)(uVar1 - 0x10000 >> 10) + 0xd800;
      param_3[1] = ((ushort)uVar1 & 0x3ff) + 0xdc00;
    }
    param_3 = puVar2;
  }
  return param_3;
}
