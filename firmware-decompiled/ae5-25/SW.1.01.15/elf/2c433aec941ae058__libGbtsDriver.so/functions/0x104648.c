// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00104648
// 地址：0x104648
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00104648(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_20 [8];
  undefined *local_18;

  local_18 = &DAT_00111206;
  thunk_EXT_FUN_100baab2(auStack_20);
  (*(code *)0x6c65636e)(auStack_20,param_2,&DAT_00056fa3,8);
  thunk_EXT_FUN_10071ba0(param_1,auStack_20);
  if (local_18 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
