// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009126c
// 地址：0x9126c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0009126c(int param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  char *pcVar7;
  char *pcVar8;

  puVar6 = *(ushort **)(param_1 + 0x158);
  pcVar7 = *(char **)(param_1 + 0xd8);
  if (*(int *)(param_1 + 0x80) != 0) {
    pcVar8 = pcVar7 + *(int *)(param_1 + 0x80);
    do {
      uVar1 = puVar6[3];
      if ((uVar1 & 0xf000) == 0) {
        cVar2 = -0x10;
        if ((uVar1 & 0xff00) == 0) {
          uVar3 = puVar6[2];
          uVar4 = puVar6[1];
          uVar5 = *puVar6;
          if ((uVar3 & 0xff00) != 0) {
            uVar3 = 0xff;
          }
          if ((uVar4 & 0xff00) != 0) {
            uVar4 = 0xff;
          }
          if ((uVar5 & 0xff00) != 0) {
            uVar5 = 0xff;
          }
          cVar2 = dfb_palette_search(*(undefined4 *)(param_1 + 0x120),uVar3 & 0xff,uVar4 & 0xff,
                                     uVar5 & 0xff,0x80);
          cVar2 = cVar2 + ((byte)uVar1 & 0xf0);
        }
        *pcVar7 = cVar2;
      }
      pcVar7 = pcVar7 + 1;
      puVar6 = puVar6 + 4;
    } while (pcVar8 != pcVar7);
  }
  return;
}
