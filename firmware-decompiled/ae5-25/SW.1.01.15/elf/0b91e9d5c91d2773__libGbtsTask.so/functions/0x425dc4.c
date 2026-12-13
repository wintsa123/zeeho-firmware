// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00425dc4
// 地址：0x425dc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00425dc4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(char *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23ffbd) != '\x01') {
    uVar1 = thunk_EXT_FUN_b4031008(param_1);
    *(short *)(*(int *)(param_1 + 0x164) + 0x6a) = *(short *)(*(int *)(param_1 + 0x164) + 0x6a) + 4;
  }
  return uVar1;
}
