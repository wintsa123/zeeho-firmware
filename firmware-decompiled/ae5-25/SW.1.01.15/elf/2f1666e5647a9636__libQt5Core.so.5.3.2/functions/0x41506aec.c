// 功能：功能未能确认；函数体调用了 FUN_41506a34。
// 名称：FUN_41506aec
// 地址：0x41506aec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506aec(int param_1,uint param_2)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_2 & 0x3fffffff;
  FUN_41506a34(param_1 + 4,0);
  return;
}
