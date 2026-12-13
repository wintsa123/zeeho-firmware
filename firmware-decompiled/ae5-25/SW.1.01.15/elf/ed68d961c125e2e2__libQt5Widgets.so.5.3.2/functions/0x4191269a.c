// 功能：功能未能确认；函数体调用了 FUN_419118b4、FUN_4191256a。
// 名称：FUN_4191269a
// 地址：0x4191269a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191269a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_419118b4();
  if (iVar1 == 4) {
    return;
  }
  FUN_4191256a(param_1 + iVar1 * 0x20 + 0x14,param_2,param_3);
  return;
}
