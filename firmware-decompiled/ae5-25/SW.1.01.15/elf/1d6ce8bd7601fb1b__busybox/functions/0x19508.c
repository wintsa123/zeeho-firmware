// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00019508
// 地址：0x19508
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019508(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = &DAT_000a2ba0;
  puVar3 = (undefined4 *)(param_1 + 0x48);
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != &DAT_000a2bc8);
  *(undefined1 **)(param_1 + 0x40) = &LAB_0001f608_1;
  return;
}
