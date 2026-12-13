// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e8928
// 地址：0xe8928
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e8928(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined1 local_b;

  local_14 = param_3;
  local_10 = param_4;
  local_c = param_1;
  local_b = param_2;
  (*(code *)0x639)(0x912,0,0,&local_14,0xc,0xea,0);
  (*(code *)0x1b82)(0x73,0x20000);
  return;
}
