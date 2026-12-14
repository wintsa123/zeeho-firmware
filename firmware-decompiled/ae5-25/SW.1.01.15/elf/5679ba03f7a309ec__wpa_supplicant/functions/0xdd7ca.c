// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000db6b0、FUN_000204c8、FUN_000dd4ac、FUN_000dd594、FUN_000dab6c，使用字符串 "nl80211: Subscribe to mgmt frames with non-AP…"，并访问全局量 LAB_000dd800，根据条件分支处理。
// 名称：FUN_000dd7ca
// 地址：0xdd7ca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dd7ca(int *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar4;
  uint *puVar3;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;

  iVar7 = *param_1;
  iVar1 = FUN_000db6b0();
  if (iVar1 != 0) {
    return -1;
  }
  FUN_000204c8(2,"nl80211: Subscribe to mgmt frames with non-AP handle %p",param_1[0x16]);
  if (*(int *)(iVar7 + 0x224) == 1) {
    puVar6 = (undefined *)0x0;
    uVar8 = 0;
  }
  else {
    if (((*(uint *)(iVar7 + 0x90) & 0x2000000) == 0) || ((*(uint *)(iVar7 + 0x90) & 0x20) != 0))
    goto LAB_000dd800;
    uVar8 = 2;
    puVar6 = &DAT_0015b99c;
  }
  FUN_000dd4ac(param_1,param_1[0x16],0xb0,puVar6,uVar8,0);
LAB_000dd800:
  iVar1 = FUN_000dd594(param_1,&DAT_00157b0b,2);
  iVar2 = FUN_000dd594(param_1,&DAT_00157b0e,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 >> 0x1f;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b11,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b14,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b17,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b1a,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b1d,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b20,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b23,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b26,6);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b2d,5);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b33,6);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b3a,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  if (((*(uint *)(iVar7 + 0x90) & 0x80000) != 0) &&
     (iVar2 = FUN_000dd594(param_1,&DAT_00157b3d,2), iVar2 < 0)) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_0015797d,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  else if (*(int *)(iVar7 + 0x1d4) == 0) {
    uVar5 = *(uint *)(iVar7 + 0x58) | 0x60;
    *(uint *)(iVar7 + 0x58) = uVar5;
    puVar3 = (uint *)(iVar7 + 0x5c);
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = uVar5;
      puVar3 = puVar4;
    } while ((uint *)(iVar7 + 0x88) != puVar4);
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b40,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b43,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b46,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b49,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b4c,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b4f,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  if ((-1 < (int)((uint)*(byte *)(iVar7 + 0x240) << 0x1b)) &&
     (iVar2 = FUN_000dd594(param_1,&DAT_0015b99f,2), iVar2 < 0)) {
    iVar1 = -1;
  }
  if ((*(int *)(iVar7 + 0xe8) << 0x1c < 0) &&
     (iVar7 = FUN_000dd594(param_1,&DAT_00157b52,2), iVar7 < 0)) {
    iVar1 = -1;
  }
  iVar7 = FUN_000dd594(param_1,&DAT_00157b55,2);
  if (iVar7 < 0) {
    iVar1 = -1;
  }
  iVar7 = FUN_000dd594(param_1,&DAT_00157b58,2);
  if (iVar7 < 0) {
    iVar1 = -1;
  }
  iVar7 = FUN_000dd594(param_1,&DAT_00157b5b,5);
  if (iVar7 < 0) {
    iVar1 = -1;
  }
  FUN_000dab6c(param_1);
  return iVar1;
}
