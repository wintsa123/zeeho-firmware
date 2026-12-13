// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_415070ea
// 地址：0x415070ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415070ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_4150aba0(param_1,0,param_3,param_4,param_4);
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}
