// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174。
// 名称：FUN_ram_02d883aa
// 地址：0x2d883aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d883aa(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = param_1[3];
  iVar3 = param_1[1];
  iVar2 = *(int *)(iVar5 + 0x174);
  iVar7 = param_1[2];
  iVar6 = *(short *)(iVar2 + 0x10) - iVar3;
  while( true ) {
    iVar4 = iVar6 + iVar3;
    if (1 < iVar4) {
      param_1[1] = iVar3;
      *(uint *)(iVar2 + 0x18) =
           (uint)CONCAT11(*(undefined1 *)(iVar2 + 0x38),*(undefined1 *)(iVar2 + 0x39));
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined2 *)(iVar2 + 0x10) = 0;
      *(code **)(iVar5 + 8) = FUN_ram_02d888aa;
      return 1;
    }
    if (iVar7 <= iVar3) break;
    puVar1 = (undefined1 *)(*param_1 + iVar3);
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar4 + iVar2 + 0x38) = *puVar1;
  }
  *(short *)(iVar2 + 0x10) = (short)iVar4;
  param_1[1] = iVar3;
  return 0;
}
