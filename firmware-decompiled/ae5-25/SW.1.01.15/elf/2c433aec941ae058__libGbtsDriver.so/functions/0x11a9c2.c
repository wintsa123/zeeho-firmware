// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011a9c2
// 地址：0x11a9c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0011a9c2(int param_1,undefined4 param_2)

{
  if ((((param_1 == 0x1aae0) || (param_1 == 0x1ab88)) || (param_1 == 0x1ab94)) ||
     (param_1 == 0x1aad4)) {
    param_2 = 1;
  }
  thunk_EXT_FUN_1001189e(param_1,param_2);
  return;
}
