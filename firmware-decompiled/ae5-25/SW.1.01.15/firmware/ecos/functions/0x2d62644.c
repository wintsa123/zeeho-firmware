// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d62566，操作全局量 LAB_ram_02d626ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d62644
// 地址：0x2d62644
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62644(int param_1,uint param_2,uint param_3,uint param_4,short *param_5)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;

  if (((((param_1 == 0) || (param_2 == 0)) || (*(ushort *)(param_1 + 0x14) < param_2)) ||
      ((param_4 == 0 || (param_3 == 0)))) ||
     ((param_5 == (short *)0x0 || (iVar1 = FUN_ram_02d62566(param_1,param_2 - 1), iVar1 < 0)))) {
    return 0xffffffff;
  }
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + (param_2 + 0x7fffffff) * 2);
  iVar1 = -1;
  for (iVar3 = 0; iVar3 < (int)uVar4; iVar3 = iVar3 + 1) {
    puVar2 = (ushort *)(*(int *)(param_1 + 0x1c) + iVar3 * 4);
    if ((*puVar2 == param_3) && ((byte)puVar2[1] <= param_4)) {
      iVar1 = iVar3;
    }
    else if (iVar1 != -1) goto LAB_ram_02d626ae;
  }
  if (iVar1 == -1) {
    if (uVar4 < (param_4 & 0xffff)) {
      *param_5 = 1;
    }
    else {
      *param_5 = (short)param_4;
    }
  }
  else {
LAB_ram_02d626ae:
    *param_5 = (short)iVar1 + 1;
  }
  return 0;
}
