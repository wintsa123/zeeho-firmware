// 功能：创建 HMAC 模板实例：检查属性类型、解析底层 shash 算法名、分配实例并初始化 shash spawn、设置名称与操作表，最后注册实例。
// 名称：hmac_create
// 地址：0xc0509e94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * hmac_create(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;

  puVar1 = (undefined4 *)crypto_check_attr_type(param_2,0xe,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)shash_attr_alg(*(undefined4 *)(param_2 + 4),0,0);
  if ((undefined4 *)0xfffff000 < puVar1) {
    return puVar1;
  }
  if (puVar1[7] == -0x3faf71af) {
    uVar6 = puVar1[0x10];
    uVar5 = puVar1[0x11];
    if ((uint)puVar1[0x25] <= uVar5 && uVar6 <= (uint)puVar1[0x25]) {
      puVar3 = (undefined4 *)crypto_alloc_instance2(&DAT_c075e6a0,puVar1 + 0x20,0x80);
      if (puVar3 < (undefined4 *)0xfffff001) {
        puVar7 = puVar3 + 0x20;
        puVar2 = (undefined4 *)crypto_init_shash_spawn(puVar3 + 0x70,puVar1,puVar7);
        if (puVar2 == (undefined4 *)0x0) {
          puVar3[0x28] = puVar1[0x28];
          puVar3[0x25] = puVar1[0x25];
          uVar4 = puVar1[0x27];
          puVar3[0x55] = 0xc0509e2d;
          *puVar3 = 0xc0509c1d;
          uVar5 = uVar5 + uVar4 & ~uVar4;
          puVar3[0x11] = uVar5;
          puVar3[0x27] = uVar4;
          puVar3[1] = 0xc0509c31;
          puVar3[0x26] = (uVar5 * 2 + 0x3f & 0xffffffc0) + 4;
          puVar3[3] = 0xc0509d61;
          puVar3[2] = 0xc0509dc9;
          puVar3[0x10] = uVar6;
          puVar3[0x54] = 0xc0509e55;
          puVar3[5] = 0xc0509bb9;
          puVar3[6] = 0xc0509bd5;
          puVar3[7] = 0xc0509c45;
          puVar3 = (undefined4 *)shash_register_instance(param_1,puVar3);
          puVar2 = puVar3;
          if (puVar3 == (undefined4 *)0x0) goto LAB_c0509eda;
        }
        puVar3 = puVar2;
        shash_free_instance(puVar7);
      }
      goto LAB_c0509eda;
    }
  }
  puVar3 = (undefined4 *)&DAT_ffffffea;
LAB_c0509eda:
  crypto_mod_put(puVar1 + 0x20);
  return puVar3;
}
