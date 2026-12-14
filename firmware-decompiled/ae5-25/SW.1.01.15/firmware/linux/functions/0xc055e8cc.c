// 功能：构建 Unicode 反查表：按 unimap 各页重新分配 512 项数组并填入对应字形码，供选择区反查使用。
// 名称：set_inverse_trans_unicode.constprop.0
// 地址：0xc055e8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_inverse_trans_unicode_constprop_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;

  if (param_1 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x98);
  if (iVar6 == 0) {
    iVar6 = kmem_cache_alloc(_DAT_c08424bc,0x24000c0,param_3,0xc0842494,param_4);
    *(int *)(param_1 + 0x98) = iVar6;
    if (iVar6 == 0) {
      return;
    }
  }
  piVar9 = (int *)(param_1 + -4);
  __memzero(iVar6,0x400);
  uVar1 = (int)piVar9 * -0x200;
  do {
    piVar9 = piVar9 + 1;
    iVar4 = *piVar9;
    if (iVar4 != 0) {
      piVar8 = (int *)(iVar4 + -4);
      uVar7 = ((uVar1 & 0xffff) - 0x800) + (int)piVar9 * 0x200 & 0xffff;
      do {
        while( true ) {
          piVar8 = piVar8 + 1;
          if (*piVar8 == 0) break;
          puVar2 = (ushort *)(*piVar8 + -2);
          iVar5 = 0x40;
          do {
            puVar2 = puVar2 + 1;
            uVar3 = (uint)*puVar2;
            if ((uVar3 < 0x200) && (*(ushort *)(iVar6 + uVar3 * 2) < 0x20)) {
              *(short *)(iVar6 + uVar3 * 2) = (short)(uVar7 + 0x40) - (short)iVar5;
            }
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          uVar7 = uVar7 + 0x40 & 0xffff;
          if (piVar8 == (int *)(iVar4 + 0x7c)) goto LAB_c055e93e;
        }
        uVar7 = uVar7 + 0x40 & 0xffff;
      } while (piVar8 != (int *)(iVar4 + 0x7c));
    }
LAB_c055e93e:
    if (piVar9 == (int *)(param_1 + 0x7c)) {
      return;
    }
  } while( true );
}
