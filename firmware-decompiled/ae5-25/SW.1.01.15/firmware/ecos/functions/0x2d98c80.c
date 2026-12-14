// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e35e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d98c80
// 地址：0x2d98c80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d98c80(int *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = param_1[4];
  iVar4 = param_1[1];
  if ((*(uint *)(iVar6 + 0x2d3ac) == 0) ||
     (*(uint *)(iVar6 + 0x2d3ac) <= *(uint *)(iVar6 + 0x2d3a8))) {
    if (param_1[2] <= iVar4) {
      return 0;
    }
    iVar3 = *(byte *)(*param_1 + iVar4) + 1;
    *(int *)(iVar6 + 0x2d454) = iVar3;
    param_1[1] = iVar4 + 1;
    *(int *)(iVar6 + 0x2d3ac) = iVar3;
    *(undefined4 *)(iVar6 + 0x2d3a8) = 1;
    *(undefined4 *)(iVar6 + 0x2d3cc) = 0;
    uVar5 = iVar3 * 8 + 1;
    uVar2 = FUN_ram_02d7e35e(param_1[7]);
    if (uVar5 < uVar2) {
      iVar4 = FUN_ram_02d7e35e(param_1[7]);
      iVar4 = iVar4 - uVar5;
    }
    else {
      iVar4 = 0;
    }
    *(int *)(iVar6 + 0x2d3b0) = iVar4;
    *(undefined2 *)(iVar6 + 0x2d3d2) = 0;
    pcVar1 = FUN_ram_02d98974;
  }
  else {
    *(uint *)(iVar6 + 0x2d3a8) = *(uint *)(iVar6 + 0x2d3a8) + 1;
    pcVar1 = FUN_ram_02d98a62;
  }
  *(code **)(iVar6 + 8) = pcVar1;
  return 1;
}
