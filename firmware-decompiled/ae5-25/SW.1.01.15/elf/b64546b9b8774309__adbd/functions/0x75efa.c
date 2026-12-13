// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_00075efa
// 地址：0x75efa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00075efa(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_2;
  if (param_1 == 1) {
    uVar1 = FUN_0003fc74();
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    if (*(int *)(iVar2 + 0x18) == 0) {
      return 0;
    }
  }
  return 1;
}
