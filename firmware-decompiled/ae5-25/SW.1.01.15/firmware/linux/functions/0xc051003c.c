// 功能：创建 authenc 模板实例：解析属性类型与认证/加密算法名，从缓存分配实例，初始化 ahash spawn 与 skcipher spawn，以 authenc(%s,%s) 命名并注册 AEAD 实例。
// 名称：crypto_authenc_create
// 地址：0xc051003c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * crypto_authenc_create(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;

  puVar1 = (uint *)crypto_get_attr_type(param_2);
  if ((uint *)0xfffff000 < puVar1) {
    return puVar1;
  }
  if (((*puVar1 ^ 3) & puVar1[1]) != 0) {
    return (uint *)&DAT_ffffffea;
  }
  puVar2 = (uint *)ahash_attr_alg(*(undefined4 *)(param_2 + 4),0xe,
                                  (*puVar1 ^ 0x80) & puVar1[1] & 0x80 | 0xe);
  if ((uint *)0xfffff000 < puVar2) {
    return puVar2;
  }
  puVar3 = (uint *)crypto_attr_alg_name(*(undefined4 *)(param_2 + 8));
  if (puVar3 < (uint *)0xfffff001) {
    puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar3 = (uint *)&DAT_fffffff4;
    }
    else {
      puVar11 = puVar4 + 0x70;
      puVar5 = (uint *)crypto_init_ahash_spawn(puVar11,puVar2,puVar4 + 0x20);
      if (puVar5 == (uint *)0x0) {
        puVar4[0x79] = puVar4 + 0x20;
        puVar5 = (uint *)crypto_grab_skcipher
                                   (puVar4 + 0x76,puVar3,0,(*puVar1 ^ 0x80) & puVar1[1] & 0x80);
        if (puVar5 == (uint *)0x0) {
          iVar10 = puVar4[0x78];
          puVar4[0x7c] = ~puVar2[0x17] & (*puVar2 + puVar2[0x17]) * 2;
          iVar6 = snprintf((char *)(puVar4 + 0x2a),0x40,"authenc(%s,%s)",(char *)(puVar2 + 0x1a),
                           (char *)(iVar10 + 0x28));
          if ((iVar6 < 0x40) &&
             (iVar6 = snprintf((char *)(puVar4 + 0x3a),0x40,"authenc(%s,%s)",(char *)(puVar2 + 0x2a)
                               ,(char *)(iVar10 + 0x68)), iVar6 < 0x40)) {
            puVar4[0x24] = (puVar2[0x14] | *(uint *)(iVar10 + 0x10)) & 0x80;
            puVar4[0x28] = *(int *)(iVar10 + 0x20) * 10 + puVar2[0x18];
            puVar4[0x25] = *(undefined4 *)(iVar10 + 0x14);
            uVar8 = puVar2[0x17];
            uVar7 = *(uint *)(iVar10 + 0x1c);
            puVar4[0x26] = 0xc;
            puVar4[0x27] = uVar8 | uVar7;
            if ((*(uint *)(iVar10 + 0x10) & 0xf) == 4) {
              uVar9 = *(undefined4 *)(iVar10 + 0xc4);
            }
            else if (*(int *)(iVar10 + 0xb0) == 0) {
              uVar9 = *(undefined4 *)(iVar10 + -0x24);
            }
            else {
              uVar9 = *(undefined4 *)(iVar10 + 0xcc);
            }
            puVar4[0x17] = uVar9;
            if (((*(uint *)(iVar10 + 0x10) & 0xf) == 4) || (*(int *)(iVar10 + 0xb0) != 0)) {
              uVar9 = *(undefined4 *)(iVar10 + 0x14);
            }
            else {
              uVar9 = *(undefined4 *)(iVar10 + -0x20);
            }
            puVar4[0x19] = uVar9;
            uVar7 = *puVar2;
            puVar4[0x14] = 0xc050ffb9;
            puVar4[0x18] = uVar7;
            puVar4[0x15] = 0xc050ff95;
            puVar4[0x10] = 0xc050fee9;
            puVar4[0x12] = 0xc050fe19;
            puVar4[0x13] = 0xc0510331;
            *puVar4 = 0xc0510245;
            puVar3 = (uint *)aead_register_instance(param_1,puVar4);
            if (puVar3 == (uint *)0x0) goto LAB_c05100d6;
          }
          else {
            puVar3 = (uint *)0xffffffdc;
          }
          crypto_drop_spawn(puVar4 + 0x76);
          crypto_drop_spawn(puVar11);
          puVar5 = puVar3;
        }
        else {
          crypto_drop_spawn(puVar11);
        }
      }
      puVar3 = puVar5;
      kfree(puVar4);
    }
  }
LAB_c05100d6:
  crypto_mod_put(puVar2 + 0x10);
  return puVar3;
}
