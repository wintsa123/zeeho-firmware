// 功能：CD-ROM 运行时挂起回调：空实现，直接返回 0。
// 名称：sr_runtime_suspend
// 地址：0xc05a32d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sr_runtime_suspend(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    if ((*(byte *)(*(int *)(param_1 + 0x4c) + 0x14) & 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff0;
    }
  }
  return uVar1;
}
