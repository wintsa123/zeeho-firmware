// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d7cba4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d7cb32
// 地址：0x2d7cb32
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7cb32(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 + 0xc4);
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 200); iVar1 = iVar1 + 1) {
    iVar3 = *piVar4;
    piVar4 = piVar4 + 1;
    iVar2 = *(int *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0xe4) = 0;
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
  }
  iVar1 = 0;
  piVar4 = (int *)(param_1 + 0xdc);
  do {
    if ((int)(uint)*(byte *)(param_1 + 0xe8) <= iVar1) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      return;
    }
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    if (*(int *)(iVar2 + 4) == 2) {
      iVar3 = *(int *)(iVar2 + 0x3c);
      if (iVar3 == 0) {
        if (*(int *)(iVar2 + 0x40) == 0) goto LAB_ram_02d7cba4;
      }
      else {
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      iVar3 = *(int *)(iVar2 + 0x40);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
    }
LAB_ram_02d7cba4:
    iVar2 = *(int *)(iVar2 + 0x1d0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
