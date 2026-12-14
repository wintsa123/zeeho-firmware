// 功能：实现 dfb_palette_generate_rgb332_map：处理相关业务逻辑；调用 CorePalette_SetEntries，操作全局量 DAT_0009fa78、DAT_0009fa80，根据条件分支处理，包含循环遍历。
// 名称：dfb_palette_generate_rgb332_map
// 地址：0x54bdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_palette_generate_rgb332_map(int param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  char local_420 [1024];

  uVar1 = *(uint *)(param_1 + 0xac);
  if (uVar1 == 0) {
    return;
  }
  pcVar3 = local_420;
  cVar4 = '\0';
  cVar6 = '\0';
  cVar5 = '\0';
  uVar2 = 0;
  while( true ) {
    bVar7 = uVar2 != 0;
    uVar2 = uVar2 + 1;
    pcVar3[1] = cVar5;
    pcVar3[2] = cVar6;
    pcVar3[3] = cVar4;
    *pcVar3 = -bVar7;
    pcVar3 = pcVar3 + 4;
    if (uVar1 == uVar2) break;
    cVar5 = (&DAT_0009fa78)[(uVar2 & 0xff) >> 5];
    cVar6 = (&DAT_0009fa78)[(uVar2 & 0x1f) >> 2];
    cVar4 = (&DAT_0009fa80)[uVar2 & 3];
  }
  CorePalette_SetEntries();
  return;
}
