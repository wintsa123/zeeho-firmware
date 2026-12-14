// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174。
// 名称：FUN_ram_02d88696
// 地址：0x2d88696
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88696(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = param_1[3];
  iVar2 = param_1[1];
  iVar3 = *(int *)(iVar7 + 0x174);
  iVar5 = param_1[2];
  iVar4 = *(int *)(iVar3 + 0x18);
  iVar8 = *(short *)(iVar3 + 0x10) - iVar2;
  while( true ) {
    iVar6 = iVar8 + iVar2;
    if (3 < iVar6) {
      iVar5 = iVar5 - iVar2;
      if (iVar4 < iVar5) {
        param_1[2] = iVar2 + iVar4;
        iVar5 = iVar4;
      }
      *(int *)(iVar3 + 0x18) = iVar4 - iVar5;
      param_1[1] = iVar2;
      *(short *)(iVar3 + 10) =
           CONCAT11(*(undefined1 *)(iVar3 + 0x3a),*(undefined1 *)(iVar3 + 0x3b)) + 2;
      *(undefined2 *)(iVar3 + 0x10) = 0;
      *(code **)(iVar7 + 8) = FUN_ram_02d8870e;
      return 1;
    }
    if (iVar5 <= iVar2) break;
    puVar1 = (undefined1 *)(*param_1 + iVar2);
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar6 + iVar3 + 0x38) = *puVar1;
  }
  *(short *)(iVar3 + 0x10) = (short)iVar6;
  param_1[1] = iVar2;
  return 0;
}
