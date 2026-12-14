// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1d018、FUN_ram_02e1d07c，操作全局量 DAT_ram_02eabb78、LAB_ram_02e1f002，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1ef52
// 地址：0x2e1ef52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1ef52(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  iVar6 = *(int *)(param_1 + 0x29c);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
  uVar3 = FUN_ram_02e1d018(*(undefined1 *)(*(char *)(iVar6 + 0x59) + iVar6 + 0x274));
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  uVar4 = FUN_ram_02e1d018(*(undefined1 *)(*(char *)(iVar6 + 0x59) + iVar6 + 0x274));
  *(uint *)(param_2 + 0x28) = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x26a);
  uVar7 = *(undefined4 *)(param_1 + 0x26e);
  uVar8 = *(undefined4 *)(param_1 + 0x272);
  uVar9 = *(undefined4 *)(param_1 + 0x276);
  uVar10 = *(undefined4 *)(param_1 + 0x27a);
  uVar11 = *(undefined4 *)(param_1 + 0x27e);
  uVar12 = *(undefined4 *)(param_1 + 0x282);
  uVar13 = *(undefined4 *)(param_1 + 0x286);
  uVar14 = *(undefined4 *)(param_1 + 0x28a);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x266);
  *(undefined4 *)(param_2 + 0x34) = uVar3;
  *(undefined4 *)(param_2 + 0x38) = uVar7;
  *(undefined4 *)(param_2 + 0x3c) = uVar8;
  *(undefined4 *)(param_2 + 0x40) = uVar9;
  *(undefined4 *)(param_2 + 0x44) = uVar10;
  *(undefined4 *)(param_2 + 0x48) = uVar11;
  *(undefined4 *)(param_2 + 0x4c) = uVar12;
  *(undefined4 *)(param_2 + 0x50) = uVar13;
  *(undefined4 *)(param_2 + 0x54) = uVar14;
  uVar3 = *(undefined4 *)(param_1 + 0x292);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x28e);
  *(undefined4 *)(param_2 + 0x5c) = uVar3;
  uVar5 = *(byte *)(*(char *)(iVar6 + 0x59) + iVar6 + 0x274) ^ 0x80;
  if (uVar5 < 0x38) {
    uVar3 = *(undefined4 *)(&DAT_ram_02eabb78 + uVar5 * 4);
  }
  else {
    uVar3 = 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x2c) = uVar3;
  *(undefined4 *)(param_2 + 0x34) = 48000;
  uVar2 = FUN_ram_02e1d07c(*(undefined1 *)(iVar6 + *(char *)(iVar6 + 0x59) + 0x274));
  *(undefined2 *)(param_2 + 0x30) = uVar2;
  uVar1 = 3;
  if (uVar4 != 0xc) {
    if (uVar4 != 10) {
      if (uVar4 < 2) {
        return 0x11;
      }
      goto LAB_ram_02e1f002;
    }
    uVar1 = 0;
  }
  *(undefined1 *)(param_2 + 0x42) = uVar1;
LAB_ram_02e1f002:
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x11;
  return 0;
}
