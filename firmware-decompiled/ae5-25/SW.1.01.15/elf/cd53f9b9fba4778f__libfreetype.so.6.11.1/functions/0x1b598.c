// 功能：实现 FT_GlyphLoader_CreateExtra：初始化、分配或创建对象并建立所需关联；调用 ft_mem_realloc，根据条件分支处理，读写参数对象字段。
// 名称：FT_GlyphLoader_CreateExtra
// 地址：0x1b598
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_CreateExtra(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c [2];

  iVar1 = ft_mem_realloc(*param_1,8,0,param_1[1] << 1,0,local_1c);
  param_1[10] = iVar1;
  if (local_1c[0] == 0) {
    iVar3 = *(short *)((int)param_1 + 0x16) * 8;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar2 = iVar1 + param_1[1] * 8;
    param_1[0xb] = iVar2;
    param_1[0x13] = iVar1 + iVar3;
    param_1[0x14] = iVar2 + iVar3;
    param_1[0xf] = param_1[6] + iVar3;
    param_1[0x10] = param_1[7] + (int)*(short *)((int)param_1 + 0x16);
    param_1[0x11] = param_1[8] + *(short *)(param_1 + 5) * 2;
  }
  return;
}
