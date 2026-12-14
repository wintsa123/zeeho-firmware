// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d864c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d834e4
// 地址：0x2d834e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d834e4(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = param_1[5];
  iVar5 = *param_1;
  iVar2 = *(int *)(iVar3 + 0x4c);
  iVar7 = param_1[2];
  iVar4 = param_1[1] - iVar2;
  while( true ) {
    iVar6 = iVar4 + iVar2;
    if (3 < iVar2) {
      param_1[1] = iVar6;
      *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + -4;
      *(undefined1 **)(iVar3 + 8) = &LAB_ram_02d864c8;
      return 1;
    }
    if (iVar7 <= iVar6) break;
    puVar1 = (undefined1 *)(iVar5 + iVar4 + iVar2);
    iVar6 = iVar3 + iVar2;
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar6 + 0x50) = *puVar1;
  }
  *(int *)(iVar3 + 0x4c) = iVar2;
  param_1[1] = iVar6;
  return 0;
}
