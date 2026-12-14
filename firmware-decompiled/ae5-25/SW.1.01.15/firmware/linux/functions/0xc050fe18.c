// 功能：authenc 加密入口：计算关联数据长度，设置 skcipher 请求的源/目标 scatterwalk 并调用底层加密；同步完成时调用 crypto_authenc_genicv 生成认证标签，返回 -EINPROGRESS 时等待异步完成。
// 名称：crypto_authenc_encrypt
// 地址：0xc050fe18
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_encrypt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 uStack00000017;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(iVar4 + 0x44);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  iVar7 = *(int *)(*(int *)(iVar4 + 0x20) + 0x170);
  uVar1 = scatterwalk_ffwd(param_1 + 0x40,*(undefined4 *)(param_1 + 0x24),
                           *(undefined4 *)(param_1 + 0x18),iVar4,param_4);
  iVar4 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == iVar4) {
    uVar3 = uVar1;
  }
  else {
    iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x48);
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    puVar2 = (undefined4 *)
             ((uint)(&uStack00000017 + -(*(int *)(iVar9 + 0x10) + 0x7fU & 0xfffffff8)) & 0xffffffc0)
    ;
    puVar2[2] = *(int *)(param_1 + 0x24);
    puVar2[3] = iVar4;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    *puVar2 = uVar5;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = iVar9 + 0x40;
    puVar2[9] = uVar3;
    puVar2[1] = 0;
    iVar4 = (**(code **)(iVar9 + 4))();
    if (iVar4 != 0) {
      return;
    }
    uVar3 = scatterwalk_ffwd(param_1 + 0x60,*(undefined4 *)(param_1 + 0x28),
                             *(undefined4 *)(param_1 + 0x18));
  }
  iVar4 = param_1 + 0x80 + iVar7;
  *(int *)(iVar4 + 0x20) = iVar6 + 0x40;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar4 + 0x18) = 0xc0510265;
  *(int *)(iVar4 + 0x1c) = param_1;
  *(undefined4 *)(iVar4 + 0x24) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar4 + 8) = uVar1;
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x80 + iVar7) = uVar8;
  *(undefined4 *)(iVar4 + 4) = uVar5;
  iVar4 = (**(code **)(iVar6 + 4))();
  if (iVar4 == 0) {
    crypto_authenc_genicv(param_1,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  return;
}
