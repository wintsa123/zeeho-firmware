// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d889ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d88942
// 地址：0x2d88942
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88942(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar4 = param_1[3];
  iVar8 = param_1[2];
  iVar3 = *(int *)(iVar4 + 0x174);
  iVar6 = param_1[1];
  bVar5 = 0;
  for (iVar7 = (int)*(short *)(iVar3 + 0x10); iVar7 < 3; iVar7 = iVar7 + 1) {
    if (iVar8 <= iVar6) {
      *(short *)(iVar3 + 0x10) = (short)iVar7;
      param_1[1] = iVar6;
      return 0;
    }
    bVar5 = *(byte *)(*param_1 + iVar6);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
    iVar6 = iVar6 + 1;
  }
  param_1[1] = iVar6;
  *(byte *)(iVar3 + 0x38) = bVar5;
  *(undefined2 *)(iVar3 + 0x10) = 1;
  if ((bVar5 & 0xf0) == 0x20) {
    *(undefined1 *)(iVar3 + 0xd) = 0x80;
    *(undefined2 *)(iVar3 + 10) = 5;
    uVar1 = 4;
  }
  else {
    if ((bVar5 & 0xf0) != 0x30) {
      pcVar2 = FUN_ram_02d89ab4;
      goto LAB_ram_02d889ca;
    }
    *(undefined1 *)(iVar3 + 0xd) = 0xc0;
    *(undefined2 *)(iVar3 + 10) = 10;
    uVar1 = 9;
  }
  *(undefined4 *)(iVar3 + 0x1c) = uVar1;
  pcVar2 = FUN_ram_02d8944c;
LAB_ram_02d889ca:
  *(code **)(iVar4 + 8) = pcVar2;
  return 1;
}
