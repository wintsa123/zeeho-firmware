// 功能：把文件字节偏移换算为 chunkId 与块内偏移：按 chunkShift 位宽移位组合高低字，压缩布局时用位掩码取块内偏移，8 位 chunk 布局时用除法取模计算。
// 名称：yaffs_addr_to_chunk
// 地址：0xc04f1028
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_addr_to_chunk(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,
                        uint *param_6)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0xd8);
  uVar2 = param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff);
  if (-1 < (int)(uVar1 - 0x20)) {
    uVar2 = uVar2 | param_4 >> (uVar1 - 0x20 & 0xff);
  }
  if (*(int *)(param_1 + 0xdc) == 1) {
    param_3 = param_3 & *(uint *)(param_1 + 0xe0);
  }
  else {
    uVar2 = __udivsi3();
    param_3 = param_3 - uVar2 * *(int *)(param_1 + 0xc0);
  }
  *param_5 = uVar2;
  *param_6 = param_3;
  return;
}
