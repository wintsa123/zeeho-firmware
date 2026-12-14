// 功能：ESN 生成认证标签：当认证数据长度非 0 时，用 sg_init_table 和 scatterwalk_ffwd 构造跳过 ESN 区段的输入，调用 crypto_ahash_digest 计算摘要，同步完成后经 genicv_tail 写标签，异步则返回等待。
// 名称：crypto_authenc_esn_genicv
// 地址：0xc05109b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_esn_genicv(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar1 + -0x40) != 0) {
    iVar4 = *(int *)(iVar1 + 0x44);
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    iVar1 = *(int *)(iVar1 + 0x40) + param_1 + 0x80;
    uVar2 = *(uint *)(*(int *)(iVar4 + 0x60) + 0x1c);
    iVar6 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
    scatterwalk_map_and_copy(auStack_30,uVar5,0,8,0);
    iVar3 = iVar3 + iVar6;
    scatterwalk_map_and_copy(auStack_30,uVar5,4,4,1);
    scatterwalk_map_and_copy(auStack_2c,uVar5,iVar3,4,1);
    sg_init_table(param_1 + 0x60,2);
    uVar5 = scatterwalk_ffwd(param_1 + 0x60,uVar5,4);
    *(int *)(iVar1 + 0x10) = iVar4 + 0x40;
    *(int *)(iVar1 + 0x18) = iVar3;
    *(int *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 0x1c) = uVar5;
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    *(uint *)(iVar1 + 0x20) = param_1 + 0x80 + uVar2 & ~uVar2;
    *(undefined4 *)(iVar1 + 8) = 0xc0510b2d;
    iVar1 = crypto_ahash_digest(iVar1);
    if (iVar1 == 0) {
      crypto_authenc_esn_genicv_tail_constprop_0(param_1);
      return;
    }
  }
  return;
}
