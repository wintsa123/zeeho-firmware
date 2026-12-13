// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb9c 处的操作。
// 名称：FUN_0051ffa4
// 地址：0x51ffa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051ffa4(int param_1,int param_2)

{
  int iVar1;

  if ((((**(byte **)(param_1 + 4) & 1) != 0) && (*(byte *)(param_1 + 0xac) < 0x22)) &&
     (iVar1 = FUN_004a49ec(param_1), iVar1 < 1)) {
    if (*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10) == 0x69) {
      *(undefined4 *)(param_1 + 0xb9c) = 1;
      iVar1 = FUN_004842d4(param_2,param_1 + 0xc34,0x69);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar1 = FUN_004d15a8(*(undefined4 *)(param_1 + 4));
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + 0xb9c) = 2;
      }
    }
  }
  return 0;
}
