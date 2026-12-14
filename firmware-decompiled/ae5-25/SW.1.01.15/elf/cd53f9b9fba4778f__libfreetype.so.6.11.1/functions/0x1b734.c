// 功能：实现 FT_GlyphLoader_CopyPoints：复制、移动或整理数据；调用 FT_GlyphLoader_CheckPoints、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_GlyphLoader_CopyPoints
// 地址：0x1b734
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_GlyphLoader_CopyPoints(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  size_t __n_01;

  sVar1 = *(short *)(param_2 + 0x14);
  sVar2 = *(short *)(param_2 + 0x16);
  __n = (size_t)sVar2;
  iVar3 = FT_GlyphLoader_CheckPoints(param_1,__n,(int)sVar1);
  if (iVar3 != 0) {
    return iVar3;
  }
  __n_00 = __n * 8;
  __n_01 = sVar1 * 2;
  memcpy(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),__n_00);
  memcpy(*(void **)(param_1 + 0x1c),*(void **)(param_2 + 0x1c),__n);
  memcpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),__n_01);
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(short *)(param_1 + 0x16) = sVar2;
    *(short *)(param_1 + 0x14) = sVar1;
    *(size_t *)(param_1 + 0x3c) = *(int *)(param_1 + 0x18) + __n_00;
    *(size_t *)(param_1 + 0x40) = *(int *)(param_1 + 0x1c) + __n;
    *(size_t *)(param_1 + 0x44) = *(int *)(param_1 + 0x20) + __n_01;
    return 0;
  }
  if (*(char *)(param_2 + 0x10) == '\0') {
    *(size_t *)(param_1 + 0x3c) = *(int *)(param_1 + 0x18) + __n_00;
    *(short *)(param_1 + 0x16) = sVar2;
    *(short *)(param_1 + 0x14) = sVar1;
    *(size_t *)(param_1 + 0x40) = *(int *)(param_1 + 0x1c) + __n;
    *(size_t *)(param_1 + 0x44) = *(int *)(param_1 + 0x20) + __n_01;
  }
  else {
    memcpy(*(void **)(param_1 + 0x28),*(void **)(param_2 + 0x28),__n_00);
    memcpy(*(void **)(param_1 + 0x2c),*(void **)(param_2 + 0x2c),__n_00);
    *(short *)(param_1 + 0x16) = sVar2;
    *(short *)(param_1 + 0x14) = sVar1;
    *(size_t *)(param_1 + 0x3c) = *(int *)(param_1 + 0x18) + __n_00;
    *(size_t *)(param_1 + 0x40) = *(int *)(param_1 + 0x1c) + __n;
    *(size_t *)(param_1 + 0x44) = *(int *)(param_1 + 0x20) + __n_01;
    if (*(char *)(param_1 + 0x10) == '\0') {
      return 0;
    }
  }
  *(size_t *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) + __n_00;
  *(size_t *)(param_1 + 0x50) = *(int *)(param_1 + 0x2c) + __n_00;
  return 0;
}
