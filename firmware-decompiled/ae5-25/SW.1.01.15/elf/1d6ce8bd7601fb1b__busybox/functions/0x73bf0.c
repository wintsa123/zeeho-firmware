// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009d07a、FUN_000974ac、FUN_00080d04、FUN_00098d14，使用字符串 "%u.%u.%u.%u"，并访问全局量 DAT_000b3280，根据条件分支处理。
// 名称：FUN_00073bf0
// 地址：0x73bf0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00073bf0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  uint6 uVar9;
  uint6 uVar10;
  undefined4 local_f8;
  undefined *local_f4;
  int local_f0;
  undefined2 local_ec;
  undefined1 auStack_e8 [8];
  undefined4 local_e0 [2];
  undefined3 uStack_d8;
  undefined1 local_d5;
  int local_d4;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined1 auStack_cc [22];
  undefined2 local_b6;
  int local_ac;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 uStack_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined4 local_9e;
  undefined2 local_9a;
  undefined1 local_98 [96];
  undefined1 auStack_38 [24];

  local_f4 = &DAT_000b3280;
  uVar1 = FUN_000911d4(param_2,&LAB_000b8606,&local_f4,&local_f8);
  iVar2 = 0;
  if ((uVar1 & 4) != 0) {
    puVar5 = local_98;
    iVar6 = (int)&local_9e + 2;
    iVar2 = FUN_0009d07a(local_f8,&LAB_000b7c76_1,&local_ac,&local_a8,&uStack_a4,&local_a0,iVar6,
                         puVar5);
    if ((iVar2 < 4) &&
       (iVar2 = FUN_0009d07a(local_f8,"%u.%u.%u.%u",&local_ac,&local_a8,&uStack_a4,&local_a0,iVar6,
                             puVar5), iVar2 < 4)) {
      iVar2 = 0;
      FUN_000974ac(&LAB_000b7c8e_1);
    }
    else {
      iVar6 = 0;
      piVar4 = &local_ac;
      puVar5 = auStack_e8;
      do {
        iVar6 = iVar6 + 1;
        *puVar5 = (char)*piVar4;
        piVar4 = piVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar6 < iVar2);
    }
  }
  uVar3 = FUN_00080d04(0x11,3,0);
  uVar7 = *(undefined4 *)(param_2 + DAT_000d91f4 * 4);
  uVar9 = FUN_00098d14(uVar7,&local_f0);
  if ((int)uVar9 == 0) {
    uVar10 = FUN_00098d56(uVar7,&local_f0);
    uVar9 = uVar10 & 0xffff00000000;
    if ((int)uVar10 != 0) {
      uVar9 = FUN_000812cc();
    }
  }
  bVar8 = (uVar1 & 1) == 0;
  local_ac = -1;
  iVar6 = 0x10;
  local_a8 = 0xffff;
  if (bVar8) {
    uVar9 = CONCAT24(local_ec,local_f0);
  }
  local_a2 = local_ec;
  local_a0 = 0x4208;
  if (bVar8) {
    local_ac = (int)uVar9;
  }
  local_9e = 0xffffffff;
  local_9a = 0xffff;
  if (bVar8) {
    local_a8 = (short)(uVar9 >> 0x20);
  }
  local_a6 = (undefined2)local_f0;
  uStack_a4 = (undefined2)((uint)local_f0 >> 0x10);
  piVar4 = &local_ac;
  do {
    iVar6 = iVar6 + -1;
    piVar4[5] = local_f0;
    *(undefined2 *)(piVar4 + 6) = local_ec;
    piVar4 = (int *)((int)piVar4 + 6);
  } while (iVar6 != 0);
  FUN_000973fc(auStack_cc,local_f4);
  FUN_0009747a(uVar3,0x8927,auStack_cc,&LAB_000b7caa_1,local_f4);
  local_a2 = local_b6;
  if (iVar2 == 0) {
    iVar6 = 0x74;
  }
  else {
    iVar6 = iVar2 + 0x74;
    FUN_0009d99a(auStack_38,auStack_e8,iVar2);
  }
  if (((uVar1 & 1) != 0) && (iVar2 = FUN_0009029a(uVar3,6), iVar2 != 0)) {
    FUN_000977ac("SO_BROADCAST");
  }
  FUN_000973fc(auStack_cc,local_f4);
  FUN_00097786(uVar3,0x8933,auStack_cc,"SIOCGIFINDEX");
  local_e0[0] = 0x11;
  _uStack_d8 = CONCAT13(6,(int3)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  local_d4 = local_ac;
  _uStack_d0 = CONCAT22((short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                               >> 0x10),local_a8);
  FUN_00080cbc(uVar3,&local_ac,iVar6,local_e0,0x14);
  return 0;
}
