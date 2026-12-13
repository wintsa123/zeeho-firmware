// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0005e134
// 地址：0x5e134
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005e134(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = FUN_00076828(*(int *)(param_1 + 0x34));
    return param_2 * *(int *)(iVar1 + 0x14) * 4 + *(int *)(iVar1 + 4);
  }
  if (param_2 == 0) {
    iVar1 = FUN_00076828(*(undefined4 *)(param_1 + 0x30));
    return *(int *)(iVar1 + 4);
  }
  return 0;
}
