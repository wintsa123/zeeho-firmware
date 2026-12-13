// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_4156275e
// 地址：0x4156275e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156275e(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 4) + param_2 * 0xe;
    iVar1 = (uint)*(byte *)(*(int *)(param_1 + 4) + param_2 * 0xe) * 0x1000000 +
            (uint)*(byte *)(iVar1 + 1) * 0x10000 + (uint)*(byte *)(iVar1 + 2) * 0x100 +
            (uint)*(byte *)(iVar1 + 3) + *(int *)(param_1 + 8);
    iVar1 = (uint)*(byte *)(iVar1 + 5) +
            (uint)*(byte *)(iVar1 + 3) * 0x10000 + (uint)*(byte *)(iVar1 + 2) * 0x1000000 +
            (uint)*(byte *)(iVar1 + 4) * 0x100;
  }
  return iVar1;
}
