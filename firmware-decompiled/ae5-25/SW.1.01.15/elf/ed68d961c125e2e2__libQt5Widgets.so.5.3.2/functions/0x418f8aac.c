// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_418f8aac
// 地址：0x418f8aac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f8aac(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    uVar1 = FUN_418fa8b2(iVar2 + 0x114,*(undefined4 *)(param_1 + 8));
    FUN_418f89e0(iVar2,uVar1);
    return;
  }
  return;
}
