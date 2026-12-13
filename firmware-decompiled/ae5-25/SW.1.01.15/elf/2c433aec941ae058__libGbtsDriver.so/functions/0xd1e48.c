// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d1e48
// 地址：0xd1e48
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d1e48(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*(code *)0x675f7265)();
  if (iVar1 == 0) {
    thunk_EXT_FUN_1007e312(param_1,param_2);
    return;
  }
  (*(code *)0x73746247)(0x6e,*(undefined4 *)(param_1 + 0x10),param_2);
  return;
}
