// 功能：功能未能确认；可见对 radix_tree_node_alloc、software_udf 的调用。
// 名称：__radix_tree_create
// 地址：0xc0531a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __radix_tree_create(int *param_1,uint param_2,uint param_3,undefined4 *param_4,
                        undefined4 *param_5)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  sbyte *psVar9;
  bool bVar10;

  puVar4 = (undefined1 *)param_1[1];
  uVar8 = (1 << (param_3 & 0xff)) - 1U | param_2;
  puVar6 = (uint *)(param_1 + 1);
  if (((uint)puVar4 & 3) == 1) {
    uVar5 = *(byte *)((uint)puVar4 & 0xfffffffe) + 6;
    if ((0x40 << (uint)*(byte *)((uint)puVar4 & 0xfffffffe)) - 1U < uVar8) {
      uVar2 = (0x40 << (uVar5 & 0xff)) - 1;
      goto LAB_c0531b64;
    }
  }
  else {
    uVar2 = 0x3f;
    uVar5 = 0;
    psVar9 = (sbyte *)0x0;
    if (uVar8 == 0) goto LAB_c0531b42;
LAB_c0531b64:
    uVar7 = uVar5;
    if (uVar2 < uVar8) {
      do {
        uVar7 = uVar7 + 6;
      } while ((0x40 << (uVar7 & 0xff)) - 1U < uVar8);
      uVar8 = param_1[1];
      if (uVar8 != 0) goto LAB_c0531bb4;
LAB_c0531c08:
      uVar5 = uVar7 + 6;
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      puVar4 = (undefined1 *)param_1[1];
    }
    else {
      uVar8 = param_1[1];
      if (uVar8 != 0) {
LAB_c0531bb4:
        do {
          puVar4 = (undefined1 *)radix_tree_node_alloc(param_1);
          if (puVar4 == (undefined1 *)0x0) {
            return 0xfffffff4;
          }
          iVar3 = *param_1;
          if (iVar3 << 5 < 0) {
            *(uint *)(puVar4 + 0x118) = *(uint *)(puVar4 + 0x118) | 1;
            iVar3 = *param_1;
          }
          if (iVar3 << 4 < 0) {
            *(uint *)(puVar4 + 0x120) = *(uint *)(puVar4 + 0x120) | 1;
            iVar3 = *param_1;
          }
          if (iVar3 << 3 < 0) {
            *(uint *)(puVar4 + 0x128) = *(uint *)(puVar4 + 0x128) | 1;
          }
          if (0x20 < uVar5) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc0531bfc);
            (*pcVar1)();
          }
          uVar2 = uVar8 & 3;
          bVar10 = uVar2 == 1;
          *puVar4 = (char)uVar5;
          if (bVar10) {
            uVar2 = uVar8 & 0xfffffffe;
          }
          puVar4[1] = 0;
          *(undefined4 *)(puVar4 + 4) = 1;
          *(undefined4 *)(puVar4 + 8) = 0;
          if (bVar10) {
            *(undefined1 **)(uVar2 + 8) = puVar4;
          }
          *(uint *)(puVar4 + 0x18) = uVar8;
          uVar8 = (uint)puVar4 | 1;
          uVar5 = uVar5 + 6;
          param_1[1] = uVar8;
        } while (uVar5 <= uVar7);
        goto LAB_c0531c08;
      }
      uVar5 = uVar5 + 6;
      puVar4 = (undefined1 *)0x0;
    }
    if (param_3 == uVar5) {
      uVar5 = param_3 + 6;
    }
  }
  if (param_3 < uVar5) {
    uVar8 = 0;
    psVar9 = (sbyte *)0x0;
    do {
      uVar5 = uVar5 - 6;
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = (undefined1 *)radix_tree_node_alloc(param_1);
        if (puVar4 == (undefined1 *)0x0) {
          return 0xfffffff4;
        }
        *puVar4 = (char)uVar5;
        puVar4[1] = (char)uVar8;
        *(sbyte **)(puVar4 + 8) = psVar9;
        *puVar6 = (uint)puVar4 | 1;
        if (psVar9 != (sbyte *)0x0) {
          *(int *)(psVar9 + 4) = *(int *)(psVar9 + 4) + 1;
        }
      }
      else if (((uint)puVar4 & 3) != 1) break;
      psVar9 = (sbyte *)((uint)puVar4 & 0xfffffffe);
      uVar8 = param_2 >> *psVar9 & 0x3f;
      puVar4 = *(undefined1 **)(psVar9 + (uVar8 + 6) * 4);
      puVar6 = (uint *)(psVar9 + (uVar8 + 6) * 4);
    } while (param_3 < uVar5);
  }
  else {
    psVar9 = (sbyte *)0x0;
  }
LAB_c0531b42:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = psVar9;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = puVar6;
  }
  return 0;
}
