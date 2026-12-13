// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b29c
// 地址：0x40b29c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0040b29c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x1c);
    return;
  }
  FUN_0040b226(*(undefined4 *)(param_1 + 0x1c),uVar2,*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),param_1 + 8,param_1 + 0xc);
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar4 = uVar3 * 0x18 + param_1;
      uVar1 = thunk_EXT_FUN_b403100a
                        (*(int *)(iVar4 + 0x20) * *(int *)(param_1 + 8) * 8,
                         *(undefined4 *)(iVar4 + 0x1c));
      *(uint *)(iVar4 + 0x28) = uVar1 >> 3;
      uVar3 = uVar3 + 1;
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (uVar1 >> 3);
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return;
}
