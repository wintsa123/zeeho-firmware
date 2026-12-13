// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x48 处的操作。
// 名称：FUN_0002e2e8
// 地址：0x2e2e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002e2e8(int param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(param_1 + 0x48))
                    (*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                     *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return;
}
