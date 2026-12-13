// 功能：功能未能确认；可见将 0 写入 param_2 偏移 4 处的操作。
// 名称：FUN_414d6aaa
// 地址：0x414d6aaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d6aaa(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *param_1 = *param_2;
  uVar1 = param_2[2];
  uVar2 = param_2[3];
  param_1[4] = param_2[4];
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined1 *)((int)param_2 + 0x11) = 0;
  *(undefined1 *)((int)param_2 + 0x12) = 0;
  *(undefined1 *)((int)param_2 + 0x13) = 0x80;
  return;
}
