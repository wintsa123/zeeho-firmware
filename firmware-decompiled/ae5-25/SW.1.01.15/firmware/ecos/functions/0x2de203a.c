// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 DAT_ram_02ea6860、DAT_ram_02ea6770，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de203a
// 地址：0x2de203a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de203a(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_gp;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_1 == *(int *)(param_2 + 0x74)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x5c) != 0) {
    *(int *)(unaff_gp + -0x1def4) = param_3;
    iVar2 = param_2 + param_1 * 0x18;
    uVar1 = *(uint *)(iVar2 + 0x168);
    uVar4 = uVar1 & 0x1f;
    iVar2 = (**(code **)(param_3 + 4))
                      (param_4,*(code **)(param_3 + 4),uVar1 - uVar4,
                       *(int *)(iVar2 + 0x16c) - (uint)(uVar1 < uVar1 - uVar4),0);
    if (iVar2 < 0) {
      return 0xffffffca;
    }
    iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                      (param_4,param_5,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4));
    if (iVar2 < 1) {
      return 0xffffffd6;
    }
    puVar3 = (undefined4 *)(param_5 + uVar4);
    if ((puVar3[5] != 0) || (0x2000 - uVar4 < (uint)puVar3[4])) {
      return 0xfffffff4;
    }
    local_40 = *puVar3;
    uStack_3c = puVar3[1];
    uStack_38 = puVar3[2];
    uStack_34 = puVar3[3];
    local_30 = puVar3[6];
    uStack_2c = puVar3[7];
    uStack_28 = puVar3[8];
    uStack_24 = puVar3[9];
    iVar2 = FUN_ram_02e6c046(&local_40,&DAT_ram_02ea6860,0x10);
    if ((iVar2 == 0) && (iVar2 = FUN_ram_02e6c046(&local_30,&DAT_ram_02ea6770,0x10), iVar2 == 0)) {
      *(int *)(param_2 + 0x74) = param_1;
      *(int *)(param_2 + 0x3a0) = param_2 + param_1 * 0x30 + 0x220;
      return 0;
    }
  }
  return 0xfffffff3;
}
