// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c48c、FUN_0008f50c，使用字符串 "04261537viewonly"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007c4b0
// 地址：0x7c4b0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c4b0(undefined1 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;

  iVar2 = DAT_000d9a80;
  if ((DAT_000d9a98 & 0x10) == 0) {
    bVar1 = param_1[1];
    if ((int)(DAT_000d9a98 << 0x18) < 0) {
      bVar1 = bVar1 >> 1;
    }
    uVar5 = (uint)bVar1;
    uVar6 = *(uint *)(DAT_000d9a80 + 0x2c);
    uVar4 = ((int)(char)bVar1 ^ uVar6) & 0xff;
    if (uVar4 != 0) {
      puVar3 = (undefined1 *)(DAT_000d9a80 + 0x44);
      if (((int)uVar6 < 0) || ((uVar6 & ~uVar5 & 0x88) != 0)) {
        *(undefined1 *)(DAT_000d9a80 + 0x45) = 0x3b;
        *(undefined1 *)(iVar2 + 0x44) = 0x30;
        uVar4 = bVar1 | 0x77;
        puVar8 = (undefined1 *)(iVar2 + 0x46);
      }
      else {
        puVar8 = puVar3;
      }
      *(uint *)(iVar2 + 0x2c) = uVar5;
      puVar7 = puVar8;
      if ((int)(uVar4 << 0x1c) < 0) {
        puVar7 = puVar8 + 2;
        *puVar8 = 0x31;
        puVar8[1] = 0x3b;
      }
      puVar8 = puVar7;
      if ((int)(uVar4 << 0x18) < 0) {
        puVar8 = puVar7 + 2;
        *puVar7 = 0x35;
        puVar7[1] = 0x3b;
      }
      puVar7 = puVar8;
      if ((uVar4 & 7) != 0) {
        *puVar8 = 0x33;
        puVar7 = puVar8 + 3;
        puVar8[1] = "04261537viewonly"[uVar5 & 7];
        puVar8[2] = 0x3b;
      }
      puVar8 = puVar7;
      if ((uVar4 & 0x70) != 0) {
        *puVar7 = 0x34;
        puVar8 = puVar7 + 3;
        puVar7[1] = "04261537viewonly"[(uVar5 & 0x7f) >> 4];
      }
      if (puVar8 != puVar3) {
        puVar8[-1] = 0x6d;
        *puVar8 = 0;
        FUN_0007c48c();
      }
    }
  }
  FUN_0008f50c(*param_1);
  *(int *)(DAT_000d9a80 + 0x38) = *(int *)(DAT_000d9a80 + 0x38) + 1;
  return;
}
