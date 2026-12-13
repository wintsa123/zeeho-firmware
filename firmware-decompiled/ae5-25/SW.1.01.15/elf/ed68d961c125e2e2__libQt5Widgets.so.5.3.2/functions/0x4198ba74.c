// 功能：功能未能确认；函数体调用了 FUN_4198b68a、FUN_4198bcce。
// 名称：FUN_4198ba74
// 地址：0x4198ba74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198ba74(int param_1)

{
  int iVar1;

  FUN_4198b68a();
  iVar1 = FUN_4198bcce(param_1 + 0x80);
  if ((iVar1 == 0) || (iVar1 = FUN_4198bcce(param_1 + 0x84), iVar1 == 0)) {
    return;
  }
  FUN_4198ae18(param_1,0);
  return;
}
