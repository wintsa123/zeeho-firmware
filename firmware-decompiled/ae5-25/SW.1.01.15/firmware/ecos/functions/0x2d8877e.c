// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174。
// 名称：FUN_ram_02d8877e
// 地址：0x2d8877e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8877e(int *param_1)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar5 = param_1[3];
  iVar4 = param_1[1];
  iVar3 = *(int *)(iVar5 + 0x174);
  iVar9 = param_1[2];
  iVar7 = *(int *)(iVar3 + 0x18);
  if (iVar7 < 1) {
    *(undefined2 *)(iVar3 + 0x10) = 0;
    pcVar2 = FUN_ram_02d8885e;
  }
  else {
    iVar8 = *(short *)(iVar3 + 0x10) - iVar4;
    for (; iVar6 = iVar8 + iVar4, iVar6 < 4; iVar4 = iVar4 + 1) {
      if (iVar9 <= iVar4) {
        *(short *)(iVar3 + 0x10) = (short)iVar6;
        param_1[1] = iVar4;
        return 0;
      }
      *(undefined1 *)(iVar6 + iVar3 + 0x38) = *(undefined1 *)(*param_1 + iVar4);
    }
    *(int *)(iVar3 + 0x18) = iVar7 + -4;
    *(undefined1 *)((uint)*(byte *)(iVar3 + 0x39) + iVar5 + 0x60) = *(undefined1 *)(iVar3 + 0x38);
    sVar1 = CONCAT11(*(undefined1 *)(iVar3 + 0x3a),*(undefined1 *)(iVar3 + 0x3b));
    *(short *)(iVar3 + 10) = sVar1;
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) - (int)sVar1;
    param_1[1] = iVar4;
    pcVar2 = FUN_ram_02d8880c;
  }
  *(code **)(iVar5 + 8) = pcVar2;
  return 1;
}
