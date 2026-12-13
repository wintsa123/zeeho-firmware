// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00107ee8
// 地址：0x107ee8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00107ee8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [8];

  local_18[0] = 0;
  local_14[0] = 0;
  iVar1 = (*(code *)0x17)(param_1,local_18,local_14);
  if (iVar1 == 0) {
    (*(code *)0x5067734d)(param_1,0,0x33,0xf);
    (*(code *)0x3b)(param_2);
    return;
  }
  thunk_EXT_FUN_10061988(param_1,param_2);
  return;
}
