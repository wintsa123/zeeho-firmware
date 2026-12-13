// 功能：功能未能确认；通过 *param_2 + 0x34 处的函数指针间接调用。
// 名称：FUN_418e54c0
// 地址：0x418e54c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e54c0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piStack_14;
  undefined4 uStack_10;

  piStack_14 = param_2;
  uStack_10 = param_3;
  FUN_4191308a(param_1 + 0x14);
  (**(code **)(*param_2 + 0x34))(param_2);
  iVar1 = FUN_418e7098();
  if (iVar1 != 0) {
    FUN_418d7bcc(&piStack_14,param_1 + 0xac,iVar1);
    iVar1 = FUN_418dc2e8(&piStack_14);
    if (iVar1 == 0) {
      FUN_418d86b6(param_1 + 0xac,&piStack_14);
    }
    FUN_4189290c(&piStack_14);
  }
  return;
}
