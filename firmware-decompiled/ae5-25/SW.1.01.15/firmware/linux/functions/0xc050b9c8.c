// 功能：功能未能确认；可见对 __memzero、sha256_generic_block_fn 的调用。
// 名称：sha256_final
// 地址：0xc050b9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sha256_final(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint extraout_r3;
  int *__s;

  uVar5 = param_1[0x18];
  __s = param_1 + 0x10;
  uVar8 = param_1[0x19];
  uVar1 = (uVar5 & 0x3f) + 1;
  *(undefined1 *)((int)param_1 + (uVar5 & 0x3f) + 0x68) = 0x80;
  piVar2 = param_1 + 0x1a;
  if (uVar1 < 0x39) {
    iVar4 = 0x38 - uVar1;
    if (iVar4 == 0) goto LAB_c050ba08;
    piVar3 = (int *)(uVar1 + (int)piVar2);
  }
  else {
    if (uVar1 != 0x40) {
      __memzero(uVar1 + (int)piVar2);
      uVar8 = extraout_r3;
    }
    sha256_generic_block_fn(__s,piVar2,1,uVar8,param_4);
    iVar4 = 0x38;
    piVar3 = piVar2;
  }
  __memzero(piVar3,iVar4);
  uVar5 = param_1[0x18];
  uVar8 = param_1[0x19];
LAB_c050ba08:
  uVar8 = ((uVar8 & 0x1f) << 3 | uVar5 >> 0x1d) << 0x18 | ((uVar8 & 0x1fffffff) >> 5 & 0xff) << 0x10
          | ((uVar8 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar8 & 0x1fffffff) >> 0x15;
  param_1[0x28] = uVar8;
  param_1[0x29] =
       uVar5 << 0x1b | ((uVar5 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar5 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar5 & 0x1fffffff) >> 0x15;
  sha256_generic_block_fn(__s,piVar2,1,uVar8,param_4);
  iVar4 = *(int *)(*(int *)(*param_1 + 0x60) + -0x40);
  if (iVar4 != 0) {
    piVar2 = __s;
    puVar6 = param_2;
    do {
      iVar9 = *piVar2;
      puVar7 = puVar6 + 4;
      *puVar6 = (char)((uint)iVar9 >> 0x18);
      puVar6[3] = (char)iVar9;
      puVar6[2] = (char)((uint)iVar9 >> 8);
      puVar6[1] = (char)((uint)iVar9 >> 0x10);
      piVar2 = piVar2 + 1;
      puVar6 = puVar7;
    } while (param_2 + (iVar4 - (int)puVar7) != (undefined1 *)0x0);
  }
  mmioset(__s,0,0x68);
  return 0;
}
