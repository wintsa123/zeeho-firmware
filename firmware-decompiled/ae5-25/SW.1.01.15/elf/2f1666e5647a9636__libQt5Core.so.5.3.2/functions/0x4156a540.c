// 功能：功能未能确认；函数体调用了 FUN_4156a50e。
// 名称：FUN_4156a540
// 地址：0x4156a540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_4156a540(int param_1,int param_2)

{
  char cVar1;

  cVar1 = FUN_4156a50e(param_1 + param_2 * 6);
  return (*(short *)(param_1 + param_2 * 6) == 0x25) * cVar1;
}
