// 功能：功能未能确认；可见对 sg_init_table、scatterwalk_ffwd 的调用。
// 名称：crypto_authenc_esn_encrypt
// 地址：0xc0510a98
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_esn_encrypt(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x40);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x48);
  sg_init_table(param_1 + 0x40,2);
  uVar1 = scatterwalk_ffwd(param_1 + 0x40,*(undefined4 *)(param_1 + 0x24),uVar7);
  if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x28)) {
    uVar7 = uVar1;
  }
  else {
    iVar2 = crypto_authenc_esn_copy(param_1,uVar7);
    if (iVar2 != 0) {
      return;
    }
    sg_init_table(param_1 + 0x60,2);
    uVar7 = scatterwalk_ffwd(param_1 + 0x60,*(undefined4 *)(param_1 + 0x28),uVar7);
  }
  iVar2 = param_1 + 0x80 + iVar5;
  *(int *)(iVar2 + 0x20) = iVar4 + 0x40;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 0x18) = 0xc0510a75;
  *(int *)(iVar2 + 0x1c) = param_1;
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = uVar7;
  *(undefined4 *)(param_1 + 0x80 + iVar5) = uVar6;
  *(undefined4 *)(iVar2 + 4) = uVar3;
  iVar4 = (**(code **)(iVar4 + 4))();
  if (iVar4 == 0) {
    crypto_authenc_esn_genicv(param_1,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  return;
}
