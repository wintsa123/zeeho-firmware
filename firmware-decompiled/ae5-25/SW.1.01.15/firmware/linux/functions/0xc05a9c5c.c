// 功能：分区标记坏块：把块偏移按分区起始地址换算后调用主设备 mtd_block_markbad。
// 名称：part_block_markbad
// 地址：0xc05a9c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_block_markbad(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x238) + 0xb0);
  iVar1 = (*pcVar2)(*(int *)(param_1 + 0x238),pcVar2,param_3 + *(uint *)(param_1 + 0x240),
                    *(int *)(param_1 + 0x244) +
                    param_4 + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x240)),param_4);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
  }
  return;
}
