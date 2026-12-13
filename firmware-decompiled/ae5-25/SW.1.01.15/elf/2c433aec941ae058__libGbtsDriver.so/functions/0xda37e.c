// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000da37e
// 地址：0xda37e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000da37e(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int local_10;

  local_10 = 0;
  iVar2 = (*(code *)0x725f7265)(param_1,&local_10);
  if (iVar2 == 0) {
    uVar1 = (*(code *)0x6a5)(*(undefined4 *)(*(int *)(local_10 + 0x10) + 0x3c));
  }
  else {
    uVar1 = 0x7f;
  }
  *param_2 = uVar1;
  return iVar2;
}
