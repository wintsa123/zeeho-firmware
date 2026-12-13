// 功能：功能未能确认；函数体调用了 FUN_0008b7cc。
// 名称：FUN_00096d04
// 地址：0x96d04
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00096d04(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (iVar1 == 0) {
      return param_3;
    }
    iVar2 = iVar2 + 1;
    iVar1 = FUN_0008b7cc(iVar1,param_2);
  } while (iVar1 != 0);
  iVar2 = *(int *)(param_1 + iVar2 * 4);
  if (iVar2 != 0) {
    param_3 = iVar2;
  }
  return param_3;
}
