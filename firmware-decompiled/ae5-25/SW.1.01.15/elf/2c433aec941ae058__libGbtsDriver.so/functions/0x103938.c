// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00103938
// 地址：0x103938
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_00103938(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (*(code *)0x1351)();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (*(code *)0x15a35)(param_1,0);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
