// 功能：__crypto_register_alg 核心注册：检查算法标志，遍历链表做名称/类型冲突检测并选择插入位置，必要时分配 larval 通知探测；把算法加入全局算法链表、分配模块引用，发生冲突返回 -EEXIST。
// 名称：__crypto_register_alg
// 地址：0xc0505b20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __crypto_register_alg(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;

  puVar8 = DAT_c081ad80;
  if ((int)(param_1[4] << 0x1a) < 0) {
    puVar8 = (undefined4 *)0xfffffff5;
  }
  else {
    uVar9 = param_1[4] & 0xfffffbff;
    param_1[4] = uVar9;
    param_1[2] = param_1 + 2;
    param_1[3] = param_1 + 2;
    if ((undefined4 **)puVar8 == &DAT_c081ad80) {
LAB_c0505ba6:
      puVar2 = (undefined4 *)crypto_larval_alloc(param_1 + 10,uVar9 | 0x400,0);
      puVar8 = puVar2;
      if (puVar2 < (undefined4 *)0xfffff001) {
        iVar1 = crypto_mod_get(param_1);
        puVar2[0x40] = iVar1;
        if (iVar1 == 0) {
          puVar8 = (undefined4 *)0xfffffffe;
          kfree(puVar2);
        }
        else {
          puVar2[9] = 1;
          puVar5 = puVar2 + 0x1a;
          puVar6 = param_1 + 0x1a;
          do {
            puVar7 = puVar6 + 4;
            uVar10 = puVar6[1];
            uVar3 = puVar6[2];
            uVar4 = puVar6[3];
            *puVar5 = *puVar6;
            puVar5[1] = uVar10;
            puVar5[2] = uVar3;
            puVar5[3] = uVar4;
            puVar5 = puVar5 + 4;
            puVar6 = puVar7;
          } while (puVar7 != param_1 + 0x2a);
          puVar2[8] = param_1[8];
          DAT_c081ad80[1] = param_1;
          *param_1 = DAT_c081ad80;
          param_1[1] = puVar2;
          *puVar2 = param_1;
          puVar2[1] = &DAT_c081ad80;
          DAT_c081ad80 = puVar2;
        }
      }
    }
    else {
      if (param_1 != puVar8) {
        do {
          if ((puVar8[4] & 0x60) == 0) {
            if ((puVar8[4] & 0x10) == 0) {
              iVar1 = strcmp((char *)(puVar8 + 0x1a),(char *)(param_1 + 10));
              if (iVar1 == 0) break;
              iVar1 = strcmp((char *)(puVar8 + 10),(char *)(param_1 + 0x1a));
            }
            else {
              iVar1 = strcmp((char *)(param_1 + 0x1a),(char *)(puVar8 + 0x1a));
            }
            if (iVar1 == 0) break;
          }
          puVar8 = (undefined4 *)*puVar8;
          if ((undefined4 **)puVar8 == &DAT_c081ad80) goto LAB_c0505ba6;
        } while (param_1 != puVar8);
      }
      puVar8 = (undefined4 *)0xffffffef;
    }
  }
  return puVar8;
}
