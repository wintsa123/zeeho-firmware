// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e35908、FUN_ram_02e377ca、FUN_ram_02e3778c、FUN_ram_02e3c0e8、FUN_ram_02e38bcc，使用字符串 "[SwitchOutMode] Same fps %d, not setting "，并访问全局量 LAB_ram_02e36bba，根据条件分支处理。
// 名称：FUN_ram_02e36aa6
// 地址：0x2e36aa6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36aa6(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  local_38 = 0;
  local_34 = 0;
  iVar7 = unaff_gp + 0x20134;
  if (*param_1 == 0) {
    iVar2 = *(int *)(unaff_gp + 0x7f8);
    *param_1 = iVar2;
    if (param_1[2] == *(int *)(iVar7 + (iVar2 + 0x2e) * 4)) {
      return 0;
    }
    if (param_2 != 0) {
      FUN_ram_02e35908();
      FUN_ram_02e377ca(*param_1,&local_38);
      FUN_ram_02e3778c(*param_1);
      FUN_ram_02e3c0e8(0,0,1,0);
      FUN_ram_02e38bcc(0,0);
      FUN_ram_02d1aff2(0x28);
    }
    if (param_1[2] == 1) {
      FUN_ram_02d10b6c(&local_30,0,0x10);
      local_30 = *(undefined4 *)(unaff_gp + 0x7f8);
      local_28 = 1;
    }
    else {
      FUN_ram_02d10b6c(&local_30,0,0x10);
      local_30 = *(undefined4 *)(unaff_gp + 0x7f8);
    }
    local_2c = 8;
    FUN_ram_02e382fe(&local_30);
    if (param_2 != 0) {
      FUN_ram_02d1aff2(0x28);
      FUN_ram_02e35908(*param_1);
      FUN_ram_02e38bcc(0,1);
      FUN_ram_02e3c0e8(0,0,0,0);
      FUN_ram_02e37800(*param_1,local_38);
    }
  }
  iVar2 = *(int *)(unaff_gp + -0x1ed4c);
  *param_1 = iVar2;
  if (param_1[2] == *(int *)(iVar7 + (iVar2 + 0x2e) * 4)) {
    pcVar3 = "[SwitchOutMode] Same fps %d, not setting\n";
LAB_ram_02e36bba:
    FUN_ram_02e6869e(pcVar3);
    return 0;
  }
  iVar2 = FUN_ram_02e445ca(&local_34,1);
  if (iVar2 != 0) {
    return 0;
  }
  if (2 < local_34 - 1U) {
    pcVar3 = "[SwitchOutMode] invalid vidsrc : %d\n";
    goto LAB_ram_02e36bba;
  }
  FUN_ram_02e40052(&local_30);
  local_30._0_2_ = CONCAT11(1,(byte)local_30);
  FUN_ram_02e40014(local_30);
  FUN_ram_02d1aff2(0x1e);
  FUN_ram_02e357aa(*(undefined4 *)(unaff_gp + -0x1ed4c),param_1[2],0);
  *(int *)(unaff_gp + 0x201f0) = param_1[2];
  uVar4 = FUN_ram_02e382da(1);
  *(undefined4 *)(unaff_gp + 0x20508) = uVar4;
  iVar2 = param_1[1];
  *(undefined4 *)(unaff_gp + 0x20518) = *(undefined4 *)(unaff_gp + 0x201f0);
  uVar1 = *(undefined2 *)((int)param_1 + 6);
  iVar5 = *(int *)(unaff_gp + 0x7f8) + 0x28;
  *(uint *)(unaff_gp + 0x204f8) = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar5 * 4);
  iVar6 = param_1[2];
  *(uint *)(unaff_gp + 0x204fc) = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar5 * 4 + 2);
  FUN_ram_02e6869e("[SwitchOutMode] OutDisp %d, fps %d, %dx%d\n",*param_1,iVar6,(short)iVar2,uVar1);
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_gp + 0x204f4) = 1;
    *(undefined4 *)(unaff_gp + 0x20500) = 0x2d0;
    uVar1 = 0x1e0;
    *(undefined4 *)(unaff_gp + 0x20504) = 0x1e0;
    *(undefined1 *)(unaff_gp + 0x20524) = 1;
  }
  else {
    if (iVar2 != 1) {
      iVar2 = 0;
      goto LAB_ram_02e36c80;
    }
    *(undefined4 *)(unaff_gp + 0x204f4) = 1;
    *(undefined4 *)(unaff_gp + 0x20500) = 0x2d0;
    uVar1 = 0x240;
    *(undefined4 *)(unaff_gp + 0x20504) = 0x240;
    *(undefined1 *)(unaff_gp + 0x20524) = 1;
  }
  *(undefined2 *)(unaff_gp + 0x20528) = 0x2d0;
  *(undefined2 *)(unaff_gp + 0x2052a) = uVar1;
LAB_ram_02e36c80:
  iVar5 = *param_1;
  iVar6 = iVar5 + 0x28;
  *(short *)(iVar7 + iVar6 * 4) = (short)param_1[1];
  *(undefined2 *)(iVar7 + iVar6 * 4 + 2) = *(undefined2 *)((int)param_1 + 6);
  *(int *)(iVar7 + (iVar5 + 0x2e) * 4) = param_1[2];
  FUN_ram_02e40780(iVar2,2);
  FUN_ram_02e40ac2(iVar2);
  FUN_ram_02e41096(unaff_gp + 0x20524);
  FUN_ram_02e40f1a(unaff_gp + 0x204f4);
  FUN_ram_02e41300(1);
  FUN_ram_02d1aff2(0x1e);
  local_30._0_2_ = (ushort)(byte)local_30;
  FUN_ram_02e40014(local_30);
  return 0;
}
