// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0x4c 处的操作。
// 名称：pfifo_enqueue
// 地址：0xc06423b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfifo_enqueue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_2 + 0x54);
  if (*(uint *)(param_2 + 0xc) <= uVar2) {
    *param_1 = *param_3;
    *param_3 = param_1;
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    return 1;
  }
  puVar1 = *(undefined4 **)(param_2 + 0x50);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 **)(param_2 + 0x4c) = param_1;
    *(undefined4 **)(param_2 + 0x50) = param_1;
  }
  else {
    *param_1 = 0;
    *puVar1 = param_1;
    uVar2 = *(uint *)(param_2 + 0x54);
    *(undefined4 **)(param_2 + 0x50) = param_1;
  }
  *(uint *)(param_2 + 0x54) = uVar2 + 1;
  *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + param_1[6];
  return 0;
}
