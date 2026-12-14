// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，操作全局量 DAT_ram_02eb932c、DAT_ram_02eb9328，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4b80e
// 地址：0x2e4b80e
// 组件：eCos
// 反编译器：Ghidra 12.2（旧版）

undefined4 FUN_ram_02e4b80e(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar9 = DAT_ram_02eb932c;
  uVar8 = DAT_ram_02eb9328;
  uVar7 = DAT_ram_02eb9324;
  uVar6 = DAT_ram_02eb9320;
  uVar5 = DAT_ram_02eb931c;
  uVar4 = DAT_ram_02eb9318;
  uVar3 = DAT_ram_02eb9314;
  uVar2 = DAT_ram_02eb9310;
  uVar1 = DAT_ram_02eb930c;
  *param_1 = DAT_ram_02eb9308;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  param_1[6] = uVar6;
  param_1[7] = uVar7;
  param_1[8] = uVar8;
  param_1[9] = uVar9;
  uVar5 = DAT_ram_02eb9344;
  uVar4 = DAT_ram_02eb9340;
  uVar3 = DAT_ram_02eb933c;
  uVar2 = DAT_ram_02eb9338;
  uVar1 = DAT_ram_02eb9334;
  param_1[10] = DAT_ram_02eb9330;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar5;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
