// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000912ec
// 地址：0x912ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000912ec(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;

  puVar7 = *(undefined1 **)(param_1 + 0xd8);
  if (*(int *)(param_1 + 0x80) != 0) {
    puVar8 = puVar7 + *(int *)(param_1 + 0x80);
    puVar6 = *(ushort **)(param_1 + 0x158);
    do {
      uVar5 = puVar6[3];
      if ((uVar5 & 0xf000) == 0) {
        uVar2 = puVar6[2];
        uVar3 = puVar6[1];
        uVar4 = *puVar6;
        if ((uVar2 & 0xff00) != 0) {
          uVar2 = 0xff;
        }
        if ((uVar3 & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        if ((uVar4 & 0xff00) != 0) {
          uVar4 = 0xff;
        }
        if ((uVar5 & 0xff00) != 0) {
          uVar5 = 0xff;
        }
        uVar1 = dfb_palette_search(*(undefined4 *)(param_1 + 0x120),uVar2 & 0xff,uVar3 & 0xff,
                                   uVar4 & 0xff,uVar5 & 0xff);
        *puVar7 = uVar1;
      }
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 4;
    } while (puVar8 != puVar7);
  }
  return;
}
