// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dfcbcc
// 地址：0x2dfcbcc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfcbcc(int param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;

  *(uint *)(param_1 + 0x758) = param_2;
  lVar2 = ((ulonglong)param_2 * 90000 & 0xffffffff) * (ulonglong)*(uint *)(param_1 + 0x5e4);
  iVar1 = (int)lVar2;
  iVar3 = (int)((ulonglong)lVar2 >> 0x20) +
          *(uint *)(param_1 + 0x5e4) * (int)((ulonglong)param_2 * 90000 >> 0x20);
  *(int *)(param_1 + 0x760) = iVar1;
  *(int *)(param_1 + 0x764) = iVar3;
  if (iVar3 != 0 || iVar1 != 0) {
    uVar4 = FUN_ram_02d10d20(iVar1,iVar3,*(undefined4 *)(param_1 + 0x5e8),0);
    *(undefined8 *)(param_1 + 0x760) = uVar4;
  }
  return;
}
