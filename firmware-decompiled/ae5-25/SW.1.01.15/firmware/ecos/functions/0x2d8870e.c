// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174。
// 名称：FUN_ram_02d8870e
// 地址：0x2d8870e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8870e(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_1[3];
  iVar2 = param_1[1];
  iVar1 = *(int *)(iVar4 + 0x174);
  iVar6 = param_1[2];
  iVar5 = (int)*(short *)(iVar1 + 10);
  iVar3 = (int)*(short *)(iVar1 + 0x10);
  while( true ) {
    if (iVar5 <= iVar3) {
      *(uint *)(iVar1 + 0x18) =
           (uint)CONCAT11(*(undefined1 *)(iVar1 + 0x38),*(undefined1 *)(iVar1 + 0x39));
      *(undefined2 *)(iVar1 + 0x10) = 0;
      param_1[1] = iVar2;
      *(code **)(iVar4 + 8) = FUN_ram_02d8877e;
      return 1;
    }
    if (iVar6 <= iVar2) break;
    if (iVar5 + -2 <= iVar3) {
      *(undefined1 *)((iVar3 - iVar5) + iVar1 + 0x3a) = *(undefined1 *)(*param_1 + iVar2);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 1;
  }
  *(short *)(iVar1 + 0x10) = (short)iVar3;
  param_1[1] = iVar2;
  return 0;
}
