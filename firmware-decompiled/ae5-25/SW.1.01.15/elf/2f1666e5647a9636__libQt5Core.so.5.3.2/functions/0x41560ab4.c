// 功能：功能未能确认；可见调用方 QTemporaryFile::setFileTemplate。
// 名称：FUN_41560ab4
// 地址：0x41560ab4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41560ab4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_2 + 10);
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  return;
}
