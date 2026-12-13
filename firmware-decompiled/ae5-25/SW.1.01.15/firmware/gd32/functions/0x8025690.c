// 功能：功能未能确认；函数体调用了 FUN_08024f78、FUN_080206f0。
// 名称：FUN_08025690
// 地址：0x8025690
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025690(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_48 [12];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 *local_14 [2];

  iVar2 = FUN_08024f78(local_14);
  if (iVar2 != 0) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x156b,"bkp-%s:tbox: read and crc...",
                 *(undefined4 *)((uint)DAT_20005787 * 4 + 0x200001e8));
    puVar7 = local_48;
    puVar6 = local_14[0];
    do {
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar7 = *puVar6;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
      puVar6 = puVar6 + 4;
    } while (puVar6 != local_14[0] + 0xc);
    *puVar7 = *puVar6;
    uVar1 = FUN_08020034(local_48,0x32);
    FUN_080252cc(uVar1,local_16,local_18);
  }
  return;
}
