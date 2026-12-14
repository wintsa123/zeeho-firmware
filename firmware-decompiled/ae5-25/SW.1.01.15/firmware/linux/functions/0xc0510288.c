// 功能：authenc 解密收尾：从输出尾部取出认证标签，用 __crypto_memneq 与计算出的摘要常量时间比较，不一致返回 -EBADMSG；一致则计算偏移后的 src/dst scatterwalk 并调用底层 skcipher 解密剩余数据。
// 名称：crypto_authenc_decrypt_tail.constprop.0
// 地址：0xc0510288
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_authenc_decrypt_tail_constprop_0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar8 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(iVar8 + -0x40);
  iVar9 = *(int *)(*(int *)(iVar8 + 0x20) + 0x170);
  iVar5 = param_1 + 0x80 + iVar9;
  iVar6 = *(int *)(iVar5 + 0x20) + iVar7;
  scatterwalk_map_and_copy
            (iVar6,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(iVar5 + 0x18),iVar7,0);
  iVar6 = __crypto_memneq(iVar6,*(undefined4 *)(iVar5 + 0x20),iVar7);
  if (iVar6 != 0) {
    return 0xffffffb6;
  }
  uVar1 = scatterwalk_ffwd(param_1 + 0x40,*(undefined4 *)(param_1 + 0x24),
                           *(undefined4 *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x28)) {
    uVar2 = uVar1;
  }
  else {
    uVar2 = scatterwalk_ffwd(param_1 + 0x60,*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x18)
                            );
  }
  iVar6 = *(int *)(iVar8 + 0x44);
  *(int *)(iVar5 + 0x20) = iVar6 + 0x40;
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar5 + 0x1c) = uVar4;
  *(undefined4 *)(iVar5 + 0x24) = uVar3;
  iVar8 = *(int *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar5 + 8) = uVar1;
  *(undefined4 *)(iVar5 + 0xc) = uVar2;
  *(int *)(param_1 + 0x80 + iVar9) = iVar8 - iVar7;
  *(undefined4 *)(iVar5 + 4) = uVar3;
                    /* WARNING: Could not recover jumptable at 0xc0510324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar6 + 8))(iVar5);
  return uVar1;
}
