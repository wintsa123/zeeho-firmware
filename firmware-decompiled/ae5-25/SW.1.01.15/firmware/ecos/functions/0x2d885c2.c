// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1a38、0x18c、0x7d3。
// 名称：FUN_ram_02d885c2
// 地址：0x2d885c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d885c2(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar4 = param_1[3];
  iVar3 = param_1[1];
  iVar5 = param_1[2];
  iVar6 = *param_1;
  iVar2 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8) + 0x68);
  uVar1 = (uint)*(ushort *)(iVar4 + 0x18c);
  if (((*(char *)(iVar2 + 3) == '\0' && *(char *)(iVar2 + 4) == '\0') &&
      *(char *)(iVar2 + 5) == '\0') && *(char *)(iVar2 + 2) == '\0') {
    *(undefined1 *)(iVar2 + 5) = 1;
  }
  else {
    do {
      if (iVar5 <= iVar3) {
        param_1[1] = iVar3;
        *(short *)(iVar4 + 0x18c) = (short)uVar1;
        return 0;
      }
      if (uVar1 < 0x18) {
        *(undefined1 *)(iVar2 + uVar1) = *(undefined1 *)(iVar6 + iVar3);
      }
      uVar1 = uVar1 + 1;
      iVar3 = iVar3 + 1;
    } while (uVar1 < 0x7d3);
  }
  *(undefined1 *)(iVar2 + 0x18) = 1;
  param_1[1] = iVar3;
  *(code **)(iVar4 + 8) = FUN_ram_02d8a2e6;
  return 1;
}
