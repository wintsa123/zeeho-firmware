// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e336，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e11c52
// 地址：0x2e11c52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e11c52(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[3];
  piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 0x3724) + 4) + (uint)*(byte *)(iVar5 + 0x67) * 8);
  iVar4 = piVar1[1];
  iVar2 = *piVar1;
  if (*(char *)(iVar5 + 0x3720) == '\0') {
    *(int *)(iVar5 + 0x3758) = *param_1;
    *(int *)(iVar5 + 0x3750) = param_1[1];
    *(int *)(iVar5 + 0x3754) = param_1[2];
    iVar3 = *(int *)(iVar5 + 0x3718);
    *(int *)(iVar5 + 0x375c) = iVar3;
    param_1[2] = iVar2;
    iVar2 = iVar2 + iVar3;
    *param_1 = iVar4;
    param_1[1] = 0;
    *(int *)(iVar5 + 0x3718) = iVar2;
    FUN_ram_02d7e336(*(undefined4 *)(iVar5 + 0x37c4),iVar2,1);
    *(code **)(iVar5 + 8) = FUN_ram_02e119b6;
    *(undefined1 *)(iVar5 + 0x3720) = 2;
  }
  return 1;
}
