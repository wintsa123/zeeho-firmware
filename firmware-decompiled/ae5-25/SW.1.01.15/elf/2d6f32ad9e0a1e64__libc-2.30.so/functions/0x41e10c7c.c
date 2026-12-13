// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_41e10c7c
// 地址：0x41e10c7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e10c7c(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 != 0) {
    for (uVar1 = *(uint *)(*(int *)(param_2 + 0x34) + 0x30);
        uVar1 < *(uint *)(*(int *)(param_2 + 0x34) + 0x34); uVar1 = uVar1 + 0x24) {
      if (*(int *)(uVar1 + 4) == param_1) {
        return *(undefined4 *)(uVar1 + 0x18);
      }
    }
  }
  return 0;
}
