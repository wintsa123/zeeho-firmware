// 功能：功能未能确认；函数体调用了 FUN_00012938。
// 名称：FUN_0001295a
// 地址：0x1295a
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001295a(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_00012938();
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  return;
}
