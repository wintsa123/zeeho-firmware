// 功能：功能未能确认；可见对 __radix_tree_create、software_udf 的调用。
// 名称：__radix_tree_insert
// 地址：0xc0531c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __radix_tree_insert(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iStack_18;
  uint *puStack_14;

  if ((param_4 & 3) == 1) goto LAB_c0531cb0;
  iVar2 = __radix_tree_create();
  if (iVar2 == 0) {
    if (*puStack_14 == 0) {
      *puStack_14 = param_4;
      if (iStack_18 == 0) {
        if (*param_1 >> 0x1a != 0) goto LAB_c0531cb0;
      }
      else {
        iVar3 = (int)puStack_14 - (iStack_18 + 0x18);
        *(int *)(iStack_18 + 4) = *(int *)(iStack_18 + 4) + 1;
        uVar4 = iVar3 >> 2;
        uVar6 = uVar4 & 0x1f;
        uVar5 = uVar4 & ~(iVar3 >> 0x1f);
        if (iVar3 < 0) {
          uVar5 = uVar4 + 0x1f;
        }
        iVar3 = (int)uVar5 >> 5;
        if ((((int)((*(uint *)(iStack_18 + 0x118 + iVar3 * 4) >> uVar6) << 0x1f) < 0) ||
            ((int)((*(uint *)(iStack_18 + 0x120 + iVar3 * 4) >> uVar6) << 0x1f) < 0)) ||
           ((int)((*(uint *)(iStack_18 + 0x128 + iVar3 * 4) >> uVar6) << 0x1f) < 0)) {
LAB_c0531cb0:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc0531cb0);
          (*pcVar1)();
        }
      }
    }
    else {
      iVar2 = -0x11;
    }
  }
  return iVar2;
}
