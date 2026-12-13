// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00079faa
// 地址：0x79faa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00079faa(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;

  uVar1 = FUN_00053a9e(*(undefined1 *)(param_2 + 3),param_2 + 4,param_1 + 0xe,1);
  *param_1 = uVar1;
  param_1[3] = 6;
  return;
}
