// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_004ad504
// 地址：0x4ad504
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004ad504(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != 0) {
    uVar1 = FUN_004abfd8(param_1 + 0x60c);
    iVar2 = FUN_004fbab4(uVar1);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar2 = 0x67cf8c;
      }
      else {
        iVar2 = 0x674f8c;
      }
      if (*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar2 + *(int *)(param_1 + 0x6a0) * 4) == 0x12
         ) {
        return 1;
      }
    }
  }
  return 0;
}
