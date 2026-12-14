// 功能：CBC 加密：用 blkcipher walk 逐段遍历数据，每块先与前一密文块（首块为 IV）异或再调用底层 cipher 加密，并把本块密文保存为下一块链值。
// 名称：crypto_cbc_encrypt
// 地址：0xc050bd40
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_cbc_encrypt(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  size_t sVar5;
  void *__src;
  int iVar6;
  code *pcVar7;
  undefined1 auStack_70 [4];
  void *pvStack_6c;
  void *pvStack_64;
  undefined4 uStack_60;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  void *pvStack_40;

  iVar6 = *(int *)(*param_1 + 0x40);
  uStack_60 = param_3;
  uStack_54 = param_2;
  uStack_4c = param_4;
  blkcipher_walk_virt(param_1,auStack_70);
  do {
    if (uStack_58 == 0) {
      return;
    }
    while (pvVar1 = pvStack_40, iVar2 = *(int *)(iVar6 + 0x20), pvStack_6c != pvStack_64) {
      pcVar7 = *(code **)(iVar2 + 0xb8);
      sVar5 = *(size_t *)(iVar2 + 0x14);
      pvVar3 = pvStack_6c;
      uVar4 = uStack_58;
      __src = pvStack_64;
      do {
        uVar4 = uVar4 - sVar5;
        crypto_xor(pvVar1,pvVar3,sVar5);
        (*pcVar7)(iVar6,__src,pvVar1);
        mmiocpy(pvVar1,__src,sVar5);
        pvVar3 = (void *)((int)pvVar3 + sVar5);
        __src = (void *)((int)__src + sVar5);
      } while (sVar5 <= uVar4);
      blkcipher_walk_done(param_1,auStack_70,uVar4);
      if (uStack_58 == 0) {
        return;
      }
    }
    pcVar7 = *(code **)(iVar2 + 0xb8);
    sVar5 = *(size_t *)(iVar2 + 0x14);
    pvVar3 = pvStack_6c;
    uVar4 = uStack_58;
    while( true ) {
      crypto_xor(pvVar3,pvVar1,sVar5);
      uVar4 = uVar4 - sVar5;
      (*pcVar7)(iVar6,pvVar3,pvVar3);
      if (uVar4 < sVar5) break;
      pvVar1 = pvVar3;
      pvVar3 = (void *)((int)pvVar3 + sVar5);
    }
    mmiocpy(pvStack_40,pvVar3,sVar5);
    blkcipher_walk_done(param_1,auStack_70,uVar4);
  } while( true );
}
