// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xaec、0xaf4、0xaf0，返回处理结果。
// 名称：FUN_ram_02dfb218
// 地址：0x2dfb218
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dfb218(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_3 + 0xaec);
  iVar5 = *(int *)(param_3 + 0xaf4);
  if (*(char *)(param_3 + 0xaf0) == '\0') {
    *(undefined4 *)(param_3 + 0xaf4) = 0;
  }
  else {
    bVar1 = *(byte *)(param_3 + 0xaf3);
    if ((uint)bVar1 < (uint)*(byte *)(param_3 + 0xaf2)) {
      iVar2 = *(int *)(param_3 + 0xaf0 + (bVar1 + 2) * 4);
      *(byte *)(param_3 + 0xaf3) = bVar1 + 1;
      *(int *)(param_3 + 0xaf4) = iVar5 - iVar2;
      iVar5 = iVar2;
    }
    else {
      *(undefined4 *)(param_3 + 0xaf4) = 0;
    }
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x14);
  *(int *)(param_2 + 0x70) = iVar5;
  *(undefined4 *)(param_2 + 0x6c) = uVar3;
  *(code **)(param_2 + 0x74) = FUN_ram_02dfb218;
  *(int *)(param_2 + 0x78) = param_3;
  if (iVar5 != 0) {
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + iVar5;
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) - iVar5;
  }
  return iVar5 != 0;
}
