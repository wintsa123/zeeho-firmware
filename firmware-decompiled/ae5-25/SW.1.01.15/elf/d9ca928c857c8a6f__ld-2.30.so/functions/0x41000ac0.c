// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41028ab0、DAT_41028aac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41000ac0
// 地址：0x41000ac0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41000ac0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (DAT_41028ab0 != 0) {
    iVar3 = param_1 + 0x260;
    uVar5 = 0;
    iVar4 = DAT_41028aac;
    do {
      uVar5 = uVar5 + 1;
      if (*(code **)(iVar4 + 8) != (code *)0x0) {
        iVar1 = (**(code **)(iVar4 + 8))(param_1,0,iVar3);
        *(int *)(iVar3 + 4) = iVar1;
        uVar2 = (*(byte *)(param_1 + 0x199) & 0x1f) >> 4;
        if (iVar1 != 0) {
          uVar2 = 1;
        }
        *(byte *)(param_1 + 0x199) = *(byte *)(param_1 + 0x199) & 0xef | (byte)(uVar2 << 4);
      }
      iVar3 = iVar3 + 8;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (uVar5 < DAT_41028ab0);
  }
  return;
}
