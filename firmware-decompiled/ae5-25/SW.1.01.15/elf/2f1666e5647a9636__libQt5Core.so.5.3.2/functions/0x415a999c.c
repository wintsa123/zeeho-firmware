// 功能：功能未能确认；可见将 0 写入 param_2 偏移 2 处的操作。
// 名称：FUN_415a999c
// 地址：0x415a999c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a999c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *param_2;
  uVar2 = param_2[1];
  param_1[2] = param_2[2];
  *param_1 = uVar1;
  param_1[1] = uVar2;
  *param_2 = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 9) = 0;
  *(undefined1 *)((int)param_2 + 10) = 0;
  *(undefined1 *)((int)param_2 + 0xb) = 0x80;
  return;
}
