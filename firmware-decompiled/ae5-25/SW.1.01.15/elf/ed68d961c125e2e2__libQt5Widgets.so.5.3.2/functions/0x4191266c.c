// 功能：功能未能确认；函数体调用了 FUN_419118b4、FUN_41912640。
// 名称：FUN_4191266c
// 地址：0x4191266c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191266c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_419118b4();
  if (iVar1 == 4) {
    return 0;
  }
  uVar2 = FUN_41912640(param_1 + iVar1 * 0x20 + 0x14,param_2,param_3);
  return uVar2;
}
