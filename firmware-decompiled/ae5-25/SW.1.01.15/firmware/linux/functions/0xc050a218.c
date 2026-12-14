// 功能：MD5 收尾：写入 0x80 填充与 64 位位长度，处理最后一个块并输出 16 字节摘要。
// 名称：md5_final
// 地址：0xc050a218
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 md5_final(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_r3;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;

  iVar8 = param_1 + 0x50;
  puVar7 = (undefined4 *)(param_1 + 0x40);
  uVar4 = *(uint *)(param_1 + 0x90) & 0x3f;
  uVar3 = 0x80;
  iVar2 = 0x37 - uVar4;
  iVar1 = iVar8 + uVar4 + 1;
  *(undefined1 *)(iVar8 + uVar4) = 0x80;
  if (iVar2 < 0) {
    if (uVar4 != 0x3f) {
      __memzero(iVar1);
      uVar3 = extraout_r2;
      uVar4 = extraout_r3;
    }
    md5_transform(puVar7,iVar8,uVar3,uVar4,param_4);
    iVar2 = 0x38;
    iVar1 = iVar8;
  }
  else if (iVar2 == 0) goto LAB_c050a242;
  __memzero(iVar1,iVar2);
LAB_c050a242:
  iVar1 = *(uint *)(param_1 + 0x90) << 3;
  *(int *)(param_1 + 0x88) = iVar1;
  *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x90) >> 0x1d | *(int *)(param_1 + 0x94) << 3;
  md5_transform(puVar7,iVar8,*(int *)(param_1 + 0x94),iVar1,param_4);
  uVar6 = *(undefined4 *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  uVar5 = *(undefined4 *)(param_1 + 0x4c);
  *param_2 = *puVar7;
  param_2[1] = uVar6;
  param_2[2] = uVar3;
  param_2[3] = uVar5;
  __memzero(puVar7,0x58);
  return 0;
}
