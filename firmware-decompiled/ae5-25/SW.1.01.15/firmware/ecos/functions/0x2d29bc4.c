// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 " V656in:Htotal = %d, Vtotal = %d %d "，并访问全局量 UNK_ram_02e849d0，根据条件分支处理。
// 名称：FUN_ram_02d29bc4
// 地址：0x2d29bc4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d29bc4(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_gp;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  (**(code **)(param_1 + 0x60))(&local_64,&local_60,*(code **)(param_1 + 0x60));
  if (*(int *)(unaff_gp + -0x1defc) == 0x301) {
    FUN_ram_02e6869e("\nV656in:Htotal = %d, Vtotal = %d %d\n",local_64,local_60,
                     *(undefined4 *)(unaff_gp + -0x29d8));
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar5 = *(undefined4 **)(unaff_gp + -0x29d8);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_ram_02e6869e("[CCIR] V656 load external table fail \n");
      uVar2 = 6;
      puVar5 = (undefined4 *)&UNK_ram_02e849d0;
      goto LAB_ram_02d29c4c;
    }
    uVar2 = *(uint *)(unaff_gp + -0x29e0);
  }
  else {
    puVar5 = *(undefined4 **)(unaff_gp + -0x29dc);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_ram_02e6869e("[CCIR] V601 load external table fail  \n");
      uVar2 = 6;
      puVar5 = (undefined4 *)&UNK_ram_02e848c8;
      goto LAB_ram_02d29c4c;
    }
    uVar2 = *(uint *)(unaff_gp + -0x29e4);
  }
  uVar2 = uVar2 / 0x2c;
LAB_ram_02d29c4c:
  uVar10 = 0xffff;
  uVar9 = 0;
  uVar7 = 0xffffff;
  uVar11 = 0xffff;
  do {
    iVar3 = puVar5[5];
    if (local_64 < (uint)(iVar3 * 2)) {
      uVar1 = (short)(iVar3 * 2) - (short)local_64;
    }
    else {
      uVar1 = (short)local_64 + (short)iVar3 * -2;
    }
    uVar4 = puVar5[6];
    uVar8 = (uint)uVar1;
    if (local_60 < uVar4) {
      uVar1 = (short)uVar4 - (short)local_60;
    }
    else {
      uVar1 = (short)local_60 - (short)uVar4;
    }
    uVar6 = (uint)uVar1;
    if (*(int *)(unaff_gp + -0x1defc) == 0x302) {
      FUN_ram_02e6869e("%d Mode:%d HT:%d VT:%d %d %d %d\n",uVar9,*puVar5,iVar3,uVar4,uVar8,uVar6,
                       uVar7);
    }
    uVar4 = uVar8 + uVar6;
    if (((uVar8 < uVar11) && (uVar6 < uVar10)) || (uVar4 < uVar7)) {
      local_5c = *puVar5;
      uStack_58 = puVar5[1];
      uStack_54 = puVar5[2];
      uStack_50 = puVar5[3];
      uStack_4c = puVar5[4];
      uStack_48 = puVar5[5];
      uStack_44 = puVar5[6];
      uStack_40 = puVar5[7];
      uStack_3c = puVar5[8];
      uStack_38 = puVar5[9];
      local_34 = puVar5[10];
      FUN_ram_02e6869e("\n[CCIR] Fine Mode = %d, HT = %d, VT = %d diff:%d \n",*puVar5,puVar5[5],
                       puVar5[6],uVar4);
      uVar7 = uVar4;
      uVar10 = uVar6;
      uVar11 = uVar8;
    }
    uVar9 = uVar9 + 1;
    puVar5 = puVar5 + 0xb;
  } while (uVar9 < uVar2);
  if (uVar7 < 10) {
    *(undefined4 *)(param_1 + 0x30) = local_5c;
    *(undefined4 *)(param_1 + 0x34) = uStack_58;
    *(undefined4 *)(param_1 + 0x38) = uStack_54;
    *(undefined4 *)(param_1 + 0x3c) = uStack_50;
    *(undefined4 *)(param_1 + 0x40) = uStack_4c;
    *(undefined4 *)(param_1 + 0x44) = uStack_48;
    *(undefined4 *)(param_1 + 0x48) = uStack_44;
    *(undefined4 *)(param_1 + 0x4c) = uStack_40;
    *(undefined4 *)(param_1 + 0x50) = uStack_3c;
    *(undefined4 *)(param_1 + 0x54) = uStack_38;
    *(undefined4 *)(param_1 + 0x58) = local_34;
  }
  *(uint *)(param_1 + 0x24) = (uint)(uVar7 < 10);
  return 0;
}
