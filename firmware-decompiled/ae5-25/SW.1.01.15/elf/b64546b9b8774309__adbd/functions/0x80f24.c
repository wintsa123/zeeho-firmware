// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// 名称：FUN_00080f24
// 地址：0x80f24
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00080f24(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = FUN_0003fc74();
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    if (*(int *)(param_1 + 0x1c) == 0) {
      return false;
    }
  }
  iVar2 = FUN_0003ffa8(*(undefined4 *)(param_1 + 0x1c),param_2);
  return iVar2 != 0;
}
