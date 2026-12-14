// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6cd8c、FUN_ram_02d12a8c、FUN_ram_02d123a0、FUN_ram_02d12308、FUN_ram_02d11f94，操作全局量 LAB_ram_02e487a0、LAB_ram_02e4878a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e486c0
// 地址：0x2e486c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e486c0(int *param_1,ushort *param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  uVar2 = *(ushort *)(param_1 + 1);
  FUN_ram_02e6cd8c(param_1[2],1);
  sVar1 = FUN_ram_02d12a8c();
  uVar5 = uVar2 & 0x7fff;
  iVar6 = (int)sVar1;
  uVar5 = uVar5 * (uVar5 < 20000) | (uint)(19999 < uVar5) * 20000;
  iVar7 = param_1[3];
  if (uVar5 - 1 < 0x13) {
    uVar5 = 0x14;
  }
  if (iVar6 < 0x19) {
    if (iVar6 < -0x18) {
      iVar6 = -0x18;
    }
  }
  else {
    iVar6 = 0x18;
  }
  iVar3 = FUN_ram_02d123a0(iVar7,0x3f000000);
  if (iVar3 < 0) {
    iVar7 = 0x3f000000;
  }
  else {
    iVar3 = FUN_ram_02d12308(iVar7,0x41200000);
    if (0 < iVar3) {
      iVar7 = 0x41200000;
    }
  }
  iVar3 = *param_1;
  uVar2 = 0;
  if (iVar3 == 3) {
    FUN_ram_02d11f94(0x42000000,iVar7);
    uVar8 = FUN_ram_02d14fb0();
    FUN_ram_02d12fe8(uVar8,0,0x3fe00000);
    FUN_ram_02e6cbc8();
    uVar2 = FUN_ram_02d14c08();
    if (uVar2 == 0x40) {
      uVar2 = 0x3f;
    }
  }
  if (iVar3 - 4U < 2) {
    uVar2 = (ushort)param_1[5] | (ushort)(param_1[4] << 3);
    if (param_1[6] != 1) {
LAB_ram_02e487a0:
      uVar4 = 0;
      goto LAB_ram_02e4878a;
    }
  }
  else {
    if (iVar3 != 0) goto LAB_ram_02e487a0;
    if (param_1[6] != 1) {
      uVar4 = 0;
      goto LAB_ram_02e4878a;
    }
  }
  uVar4 = 0x8000;
LAB_ram_02e4878a:
  *param_2 = uVar2 | (ushort)(iVar3 << 6) | (ushort)(iVar6 << 9);
  param_2[1] = (ushort)uVar5 | uVar4;
  return;
}
