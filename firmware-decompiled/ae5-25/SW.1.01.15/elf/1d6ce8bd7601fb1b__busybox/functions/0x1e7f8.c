// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0001e7f8
// 地址：0x1e7f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001e7f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x20);
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
      FUN_0008a950("%4d %s\n",iVar1,*puVar2,*(int *)(param_1 + 0xc),param_4);
      puVar2 = puVar2 + 1;
    }
  }
  return;
}
