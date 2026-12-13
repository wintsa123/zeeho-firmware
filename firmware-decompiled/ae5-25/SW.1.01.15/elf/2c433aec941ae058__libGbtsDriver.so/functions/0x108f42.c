// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00108f42
// 地址：0x108f42
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00108f42(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;

  sVar1 = *(short *)(param_1 + 0x2ae);
  uVar2 = thunk_EXT_FUN_1005c858(param_1);
  if ((param_2 == 0x61) && (*(short *)(param_1 + 0x2ae) != sVar1)) {
    (*(code *)0x17)(*(undefined1 *)(param_1 + 0x1f2),0);
  }
  return uVar2;
}
