// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，操作全局量 LAB_ram_02e04a00、LAB_ram_02e04a0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e04964
// 地址：0x2e04964
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04964(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;

  iVar5 = *(int *)(param_1 + 0x250);
  if (iVar5 == 0) {
    return 0xfffffffb;
  }
  lVar7 = FUN_ram_02d10d20(param_3,param_4,90000,0);
  if ((0xffffffff < lVar7) ||
     (((int)((ulonglong)lVar7 >> 0x20) == 0 && (*(uint *)(param_1 + 0x128) < (uint)lVar7)))) {
    return 0xffffffee;
  }
  uVar8 = FUN_ram_02d10d20(param_3,param_4,0x5a,0);
  uVar6 = iVar5 - 1;
  *(undefined8 *)(param_1 + 0x260) = uVar8;
  uVar1 = 0;
  do {
    puVar3 = *(uint **)(param_1 + 600);
    if (uVar6 <= uVar1) {
      *(uint *)(param_1 + 0x254) = uVar6;
LAB_ram_02e04a00:
      uVar1 = puVar3[*(int *)(param_1 + 0x254) * 4 + 2];
      uVar6 = puVar3[*(int *)(param_1 + 0x254) * 4 + 3];
LAB_ram_02e04a0c:
      *(uint *)(param_1 + 0x248) = uVar1;
      *(uint *)(param_1 + 0x24c) = uVar6;
      *param_5 = *(uint *)(param_1 + 0x248) & 0xfffffe00;
      param_5[1] = *(uint *)(param_1 + 0x24c);
      *(undefined1 *)(param_1 + 0x290) = 1;
      if (*(char *)(param_1 + 0x182) == '\0') {
        pcVar2 = FUN_ram_02e055d0;
      }
      else {
        pcVar2 = FUN_ram_02e04c84;
      }
      *(code **)(param_1 + 0x138) = pcVar2;
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x138);
      *(undefined4 *)(param_1 + 0x124) = 0;
      return 0;
    }
    if (((int)param_4 < (int)puVar3[1]) || ((puVar3[1] == param_4 && (param_3 < *puVar3)))) {
      *(undefined4 *)(param_1 + 0x254) = 0xffffffff;
      uVar6 = *(uint *)(param_1 + 0x1c);
      uVar1 = *(uint *)(param_1 + 0x18);
      goto LAB_ram_02e04a0c;
    }
    puVar4 = puVar3 + uVar1 * 4;
    if ((((int)puVar4[1] <= (int)param_4) && ((puVar4[1] != param_4 || (*puVar4 <= param_3)))) &&
       (((int)param_4 < (int)puVar4[5] || ((puVar4[5] == param_4 && (param_3 < puVar4[4])))))) {
      *(uint *)(param_1 + 0x254) = uVar1;
      goto LAB_ram_02e04a00;
    }
    uVar1 = uVar1 + 1;
  } while( true );
}
