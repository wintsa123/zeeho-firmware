// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007ecb4、FUN_00020f7a、FUN_0007f0ec、FUN_000204c8、FUN_0007f798，使用字符串 "KaY: My OLPN exhaustion"，并访问全局量 LAB_00080ab6，根据条件分支处理。
// 名称：FUN_00080a0c
// 地址：0x80a0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00080a0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 extraout_r2;
  byte bVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x138);
  iVar3 = FUN_0007ecb4(param_1,param_2,param_2,param_4,param_4);
  puVar4 = (undefined1 *)FUN_00020f7a(extraout_r2,iVar3);
  *puVar4 = 3;
  bVar1 = puVar4[2];
  puVar4[3] = (char)(iVar3 + -4);
  puVar4[2] = bVar1 & 0xf0 | (byte)((uint)(iVar3 + -4) >> 8) & 0xf;
  if (iVar3 == 4) {
    puVar4[1] = puVar4[1] & 0xf;
    puVar4[2] = bVar1 & 0x20 | 0xc0;
    return 0;
  }
  puVar4[2] = puVar4[2] & 0xef | (*(uint *)(iVar9 + 0x2c) < 0x1f5) << 4;
  uVar5 = FUN_0007f0ec(param_1,(undefined4 *)(param_1 + 0xcc));
  *(uint *)(puVar4 + 0x28) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar6 = FUN_0007f0ec(param_1,(undefined4 *)(param_1 + 0xb8));
  *(uint *)(puVar4 + 0x14) =
       uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (*(char *)(param_1 + 0xdf) != '\0') {
    if (*(char *)(param_1 + 0xca) == '\0') {
      if (uVar5 <= *(uint *)(iVar9 + 0x88)) goto LAB_00080ab6;
      pcVar7 = "KaY: My OLPN exhaustion";
    }
    else {
      if (uVar6 <= *(uint *)(iVar9 + 0x88)) goto LAB_00080ab6;
      pcVar7 = "KaY: My LLPN exhaustion";
    }
    FUN_000204c8(4,pcVar7);
    *(undefined1 *)(param_1 + 0x12a) = 1;
  }
LAB_00080ab6:
  bVar1 = *(byte *)(iVar9 + 0x1d);
  iVar3 = *(int *)(iVar9 + 0x24);
  puVar4[1] = puVar4[1] & 0x3f | *(char *)(param_1 + 200) << 6;
  puVar4[2] = (iVar3 != 2) << 6 | (bVar1 ^ 1) << 7 | puVar4[2] & 0x3f;
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_1 + 0xc0);
  uVar5 = *(uint *)(param_1 + 0xc4);
  cVar2 = *(char *)(param_1 + 0xca);
  *(uint *)(puVar4 + 0x10) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  bVar1 = puVar4[1];
  bVar8 = ((*(byte *)(param_1 + 0xdc) & 3) << 2 | cVar2 << 4 | *(char *)(param_1 + 0xc9) << 5) &
          0x3c;
  uVar6 = *(uint *)(param_1 + 0xd8);
  puVar4[1] = bVar8 | bVar1 & 0xc3;
  bVar8 = bVar8 | bVar1 & 0xc0;
  if ((uVar5 == uVar6) || (uVar6 == 0)) {
    puVar4[1] = bVar8;
  }
  else {
    puVar4[1] = bVar8 | 3;
    *(undefined4 *)(puVar4 + 0x18) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(puVar4 + 0x1c) = *(undefined4 *)(param_1 + 0xd0);
    *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(param_1 + 0xd4);
    uVar5 = *(uint *)(param_1 + 0xd8);
    *(uint *)(puVar4 + 0x24) =
         uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  }
  bVar1 = puVar4[1];
  if ((int)((uint)bVar1 << 0x1a) < 0) {
    *(undefined1 *)(iVar9 + 0x8e) = 1;
    *(undefined1 *)(iVar9 + 0x8c) = 1;
  }
  if ((int)((uint)bVar1 << 0x1b) < 0) {
    *(undefined1 *)(iVar9 + 0x8d) = 1;
  }
  FUN_0007f798(puVar4);
  return 0;
}
