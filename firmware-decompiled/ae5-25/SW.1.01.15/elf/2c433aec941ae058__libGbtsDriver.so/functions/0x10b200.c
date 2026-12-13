// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b200
// 地址：0x10b200
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010b200(void)

{
  int unaff_lr;

  if (unaff_lr != 0x1003dd6d) {
    thunk_EXT_FUN_1003e20a();
  }
  return;
}
