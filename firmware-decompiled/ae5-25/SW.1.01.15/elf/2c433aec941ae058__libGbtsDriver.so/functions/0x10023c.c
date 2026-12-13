// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010023c
// 地址：0x10023c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010023c(int param_1)

{
  undefined1 local_14;
  undefined1 local_13;

  local_14 = 0;
  local_13 = *(undefined1 *)(param_1 + 0x1f2);
  (*(code *)0x639)(0x2fe,1,2,&local_14,2,0x10a,0);
  thunk_EXT_FUN_10068d92(param_1);
  return;
}
