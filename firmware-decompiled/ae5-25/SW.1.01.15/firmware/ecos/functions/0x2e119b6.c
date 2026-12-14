// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8、FUN_ram_02e6869e，使用字符串 "[MKV] audio running change detected in ES! "，并访问全局量 LAB_ram_02e119ec，根据条件分支处理。
// 名称：FUN_ram_02e119b6
// 地址：0x2e119b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e119b6(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar3 = param_1[3];
  iVar7 = param_1[1];
  iVar6 = param_1[2];
  uVar5 = *(uint *)(iVar3 + 0x3718);
  if (uVar5 <= (uint)(iVar6 - iVar7)) {
    param_1[2] = iVar7 + uVar5;
  }
  iVar4 = param_1[5];
  do {
    iVar2 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar2 != 0) goto LAB_ram_02e119ec;
    iVar2 = (**(code **)(iVar4 + 8))(param_1,*(code **)(iVar4 + 8));
    if (iVar2 == 2) {
      bVar1 = true;
      goto LAB_ram_02e11a0a;
    }
  } while (iVar2 == 1);
  if (iVar2 == 0) {
    param_1[1] = param_1[2];
    bVar1 = false;
  }
  else {
LAB_ram_02e119ec:
    bVar1 = false;
  }
LAB_ram_02e11a0a:
  iVar4 = (iVar7 - param_1[1]) + uVar5;
  *(int *)(iVar3 + 0x3718) = iVar4;
  param_1[2] = iVar6;
  if (bVar1) {
    FUN_ram_02e6869e("[MKV] audio running change detected in ES!\n");
    if (*(char *)(iVar3 + 0x3720) == '\x02') {
      *param_1 = *(undefined4 *)(iVar3 + 0x3758);
      param_1[1] = *(undefined4 *)(iVar3 + 0x3750);
      param_1[2] = *(undefined4 *)(iVar3 + 0x3754);
      *(undefined1 *)(iVar3 + 0x3720) = 0;
    }
    if ((*(char *)(iVar3 + 0x2a47) != '\0') && (*(int *)(iVar3 + 0x2a50) != 0)) {
      *(int *)(iVar3 + 0x3718) = *(int *)(iVar3 + 0x2a50) + *(int *)(iVar3 + 0x3718);
      *(undefined1 *)(iVar3 + 0x2a4c) = *(undefined1 *)(iVar3 + 0x2a4b);
      *(undefined4 *)(iVar3 + 0x2a50) = 0;
    }
    *(code **)(iVar3 + 8) = FUN_ram_02e1149e;
    return 2;
  }
  if (iVar4 == 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x24);
  }
  if (*(char *)(iVar3 + 0x3720) == '\x02') {
    *param_1 = *(undefined4 *)(iVar3 + 0x3758);
    param_1[1] = *(undefined4 *)(iVar3 + 0x3750);
    param_1[2] = *(undefined4 *)(iVar3 + 0x3754);
    *(undefined4 *)(iVar3 + 0x3718) = *(undefined4 *)(iVar3 + 0x375c);
    *(undefined1 *)(iVar3 + 0x3720) = 0;
    *(code **)(iVar3 + 8) = FUN_ram_02e119b6;
  }
  return iVar7 != iVar6;
}
