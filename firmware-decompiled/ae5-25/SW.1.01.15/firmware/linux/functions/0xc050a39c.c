// 功能：功能未能确认；可见对 __memzero、sha1_generic_block_fn 的调用。
// 名称：sha1_final
// 地址：0xc050a39c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sha1_final(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint extraout_r3;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 *__s;
  int iVar10;

  uVar4 = *(uint *)(param_1 + 0x58);
  __s = (undefined4 *)(param_1 + 0x40);
  uVar6 = *(uint *)(param_1 + 0x5c);
  uVar1 = (uVar4 & 0x3f) + 1;
  *(undefined1 *)(param_1 + (uVar4 & 0x3f) + 0x60) = 0x80;
  iVar10 = param_1 + 0x60;
  if (uVar1 < 0x39) {
    iVar3 = 0x38 - uVar1;
    if (iVar3 == 0) goto LAB_c050a3dc;
    iVar2 = uVar1 + iVar10;
  }
  else {
    if (uVar1 != 0x40) {
      __memzero(uVar1 + iVar10);
      uVar6 = extraout_r3;
    }
    sha1_generic_block_fn(__s,iVar10,1,uVar6,param_4);
    iVar3 = 0x38;
    iVar2 = iVar10;
  }
  __memzero(iVar2,iVar3);
  uVar4 = *(uint *)(param_1 + 0x58);
  uVar6 = *(uint *)(param_1 + 0x5c);
LAB_c050a3dc:
  uVar6 = ((uVar6 & 0x1f) << 3 | uVar4 >> 0x1d) << 0x18 | ((uVar6 & 0x1fffffff) >> 5 & 0xff) << 0x10
          | ((uVar6 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar6 & 0x1fffffff) >> 0x15;
  *(uint *)(param_1 + 0x98) = uVar6;
  *(uint *)(param_1 + 0x9c) =
       uVar4 << 0x1b | ((uVar4 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar4 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar4 & 0x1fffffff) >> 0x15;
  sha1_generic_block_fn(__s,iVar10,1,uVar6,param_4);
  puVar5 = __s;
  puVar8 = param_2;
  do {
    uVar7 = *puVar5;
    puVar9 = puVar8 + 4;
    *puVar8 = (char)((uint)uVar7 >> 0x18);
    puVar8[3] = (char)uVar7;
    puVar8[1] = (char)((uint)uVar7 >> 0x10);
    puVar8[2] = (char)((uint)uVar7 >> 8);
    puVar5 = puVar5 + 1;
    puVar8 = puVar9;
  } while (puVar9 != param_2 + 0x14);
  mmioset(__s,0,0x60);
  return 0;
}
