// 功能：功能未能确认；可见调用方 QIODevice::size。
// 名称：FUN_41559b90
// 地址：0x41559b90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41559b90(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x30))();
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0x7c) = uVar2;
  }
  return *(int *)(param_1 + 0x7c) == 1;
}
