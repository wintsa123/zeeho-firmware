// 功能：实现 FT_GlyphLoader_Prepare：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FT_GlyphLoader_Prepare
// 地址：0x18b38
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_Prepare(int param_1)

{
  int iVar1;

  iVar1 = *(short *)(param_1 + 0x16) * 8;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x18) + iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x1c) + (int)*(short *)(param_1 + 0x16);
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x20) + *(short *)(param_1 + 0x14) * 2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) + iVar1;
    *(int *)(param_1 + 0x50) = iVar1 + *(int *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x30) * 0x20;
  return;
}
