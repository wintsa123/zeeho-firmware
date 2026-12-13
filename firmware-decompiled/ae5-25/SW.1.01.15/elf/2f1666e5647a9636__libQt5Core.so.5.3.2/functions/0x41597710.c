// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_41597710
// 地址：0x41597710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_41597710(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;

  uVar1 = *param_2;
  if (param_1 == 1) {
    uVar1 = CONCAT11(*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1));
  }
  return uVar1;
}
