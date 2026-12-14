// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dd5f3c，根据条件分支处理，读写参数对象字段，使用常量 0x132bc、0x132e0、0x132c4。
// 名称：FUN_ram_02dd5ea4
// 地址：0x2dd5ea4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd5ea4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_2 + 0x54);
  if (*(int *)(param_2 + 0x132bc) == 0) {
    if (*(int *)(param_2 + 0x132e0) != 0) {
      *(undefined4 *)(param_2 + 0xa4) = 0;
      *(undefined4 *)(param_2 + 0x90) = 0;
    }
    if (uVar3 < *(uint *)(param_2 + 0x90)) {
      *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0x132c4) + *(int *)(param_2 + 0xa4);
    }
    else {
      *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0xa4);
    }
    iVar1 = *(int *)(param_2 + 0x94) + uVar3;
    *(int *)(param_2 + 0x80) = iVar1;
    iVar1 = iVar1 * 2;
    if (*(int *)(param_2 + 0x34) != 0) {
      iVar1 = iVar1 + -1;
    }
    *(int *)(param_2 + 0xa0) = iVar1;
    uVar2 = *(undefined4 *)(param_2 + 0xa0);
    if (*(int *)(param_2 + 0x58) == 0) {
      *(undefined4 *)(param_2 + 0x50) = uVar2;
      *(undefined4 *)(param_2 + 0x4c) = uVar2;
    }
    else {
      *(undefined4 *)(param_2 + 0x50) = uVar2;
      if (*(int *)(param_2 + 0x5c) != 0) {
        *(undefined4 *)(param_2 + 0x4c) = uVar2;
        goto LAB_ram_02dd5f3c;
      }
    }
    *(undefined4 *)(param_2 + 0x48) = uVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x94) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0xa0) = 0;
  }
LAB_ram_02dd5f3c:
  *(uint *)(param_2 + 0x90) = uVar3;
  *(undefined4 *)(param_2 + 0xa4) = *(undefined4 *)(param_2 + 0x94);
  return;
}
