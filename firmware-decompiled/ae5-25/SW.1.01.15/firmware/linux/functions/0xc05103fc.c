// 功能：ESN 解密收尾：通过 scatterwalk_map_and_copy 取回 ESN 认证标签并用 __crypto_memneq 与计算摘要比较，不符返回 -EBADMSG；一致则用 sg_init_table/scatterwalk_ffwd 重组源与目标后调用底层 skcipher 解密。
// 名称：crypto_authenc_esn_decrypt_tail
// 地址：0xc05103fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_authenc_esn_decrypt_tail(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar5 = *(int *)(param_1 + 0x10);
  iVar7 = param_1 + 0x80;
  iVar9 = *(int *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x28);
  iVar2 = *(int *)(iVar5 + -0x40);
  iVar10 = *(int *)(iVar5 + 0x40);
  iVar3 = *(int *)(param_1 + 0x1c) - iVar2;
  iVar4 = iVar7 + iVar10;
  if (iVar2 != 0) {
    iVar12 = *(int *)(*(int *)(iVar5 + 0x44) + 0x60);
    iVar6 = *(int *)(iVar12 + -0x40);
    uVar11 = *(uint *)(iVar12 + 0x1c);
    uVar11 = iVar7 + uVar11 & ~uVar11;
    scatterwalk_map_and_copy(auStack_30,uVar8,4,4,0);
    scatterwalk_map_and_copy(auStack_2c,uVar8,iVar3 + iVar9,4,0);
    scatterwalk_map_and_copy(auStack_30,uVar8,0,8,1);
    iVar2 = __crypto_memneq(uVar11 + iVar6,uVar11,iVar2);
    if (iVar2 != 0) {
      return 0xffffffb6;
    }
  }
  sg_init_table(param_1 + 0x60,2);
  uVar8 = scatterwalk_ffwd(param_1 + 0x60,uVar8,iVar9);
  iVar2 = *(int *)(iVar5 + 0x48);
  *(int *)(iVar4 + 0x20) = iVar2 + 0x40;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar4 + 0x1c) = uVar1;
  *(undefined4 *)(iVar4 + 0x24) = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar4 + 8) = uVar8;
  *(undefined4 *)(iVar4 + 0xc) = uVar8;
  *(int *)(iVar7 + iVar10) = iVar3;
  *(undefined4 *)(iVar4 + 4) = uVar1;
  uVar8 = (**(code **)(iVar2 + 8))(iVar4);
  return uVar8;
}
