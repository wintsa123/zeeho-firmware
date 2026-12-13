// 功能：功能未能确认；可见对 __local_bh_enable_ip、rhashtable_lookup_one 的调用。
// 名称：rhashtable_insert_slow
// 地址：0xc053ce10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * rhashtable_insert_slow(uint *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *apuStack_38 [3];
  undefined4 uStack_2c;

  uStack_2c = param_2;
LAB_c053ce2e:
  do {
    puVar5 = (uint *)*param_1;
    while( true ) {
      if ((code *)param_1[0xe] == (code *)0x0) {
        uVar1 = (*(code *)param_1[0xd])
                          (((int)param_3 - param_1[6]) + param_1[5],param_1[1],puVar5[2]);
        uVar1 = *puVar5 - 1 & uVar1 >> 5;
      }
      else {
        uVar1 = (*(code *)param_1[0xe])((int)param_3 - param_1[6],param_1[4],puVar5[2]);
        uVar1 = *puVar5 - 1 & uVar1 >> 5;
      }
      *(int *)(((uint)apuStack_38 & 0xffffe000) + 4) =
           *(int *)(((uint)apuStack_38 & 0xffffe000) + 4) + 0x200;
      if (puVar5[1] <= uVar1) break;
      __local_bh_enable_ip(0xc053ce32,0x200);
      puVar5 = (uint *)puVar5[9];
    }
    apuStack_38[0] = param_3;
    puVar2 = (uint *)rhashtable_lookup_one(param_1,puVar5,uVar1,uStack_2c);
    apuStack_38[0] = puVar2;
    puVar3 = (uint *)rhashtable_insert_one(param_1,puVar5,uVar1,param_3);
    if (puVar3 == (uint *)0xffffffef) {
LAB_c053cf18:
      puVar3 = puVar5;
    }
    else {
      if (puVar3 == (uint *)0x0) {
        __local_bh_enable_ip(0xc053cf1a,0x200);
        return (uint *)0x0;
      }
      if ((uint *)0xfffff000 < puVar3) {
        puVar2 = puVar3;
        goto LAB_c053cf18;
      }
      while( true ) {
        if ((code *)param_1[0xe] == (code *)0x0) {
          uVar1 = (*(code *)param_1[0xd])
                            (((int)param_3 - param_1[6]) + param_1[5],param_1[1],puVar3[2]);
          uVar1 = *puVar3 - 1 & uVar1 >> 5;
        }
        else {
          uVar1 = (*(code *)param_1[0xe])((int)param_3 - param_1[6],param_1[4],puVar3[2]);
          uVar1 = *puVar3 - 1 & uVar1 >> 5;
        }
        apuStack_38[0] = param_3;
        puVar2 = (uint *)rhashtable_lookup_one(param_1,puVar3,uVar1,uStack_2c);
        apuStack_38[0] = puVar2;
        puVar5 = (uint *)rhashtable_insert_one(param_1,puVar3,uVar1,param_3);
        if (puVar5 != (uint *)0xffffffef) {
          puVar2 = puVar5;
        }
        if ((puVar5 == (uint *)0x0) || ((uint *)0xfffff000 < puVar5)) break;
        puVar3 = puVar5;
      }
    }
    __local_bh_enable_ip(0xc053cf1a,0x200);
    if (puVar2 != (uint *)0xfffffff5) {
LAB_c053cf2a:
      if (puVar2 != (uint *)0xfffffff5) {
        return puVar2;
      }
      goto LAB_c053ce2e;
    }
    uVar1 = *puVar3;
    if (((uVar1 >> 2) * 3 < param_1[0x18]) && (param_1[8] == 0 || uVar1 < param_1[8])) {
      uVar1 = uVar1 << 1;
LAB_c053cf60:
      iVar4 = bucket_table_alloc(param_1,uVar1,0x2080020);
      if (iVar4 == 0) {
        if (puVar3[9] == 0) {
          queue_work_on(1,0,param_1 + 0x11);
          return (uint *)&DAT_fffffff4;
        }
      }
      else {
        puVar2 = (uint *)rhashtable_rehash_attach_constprop_0(puVar3,iVar4);
        if (puVar2 == (uint *)0x0) {
          queue_work_on(1,0,param_1 + 0x11);
        }
        else {
          bucket_table_free(iVar4);
          if (puVar2 != (uint *)0xffffffef) goto LAB_c053cf2a;
        }
      }
    }
    else {
      if (puVar3 == (uint *)*param_1) goto LAB_c053cf60;
      if (puVar3[9] == 0) {
        return (uint *)0xfffffff0;
      }
    }
  } while( true );
}
