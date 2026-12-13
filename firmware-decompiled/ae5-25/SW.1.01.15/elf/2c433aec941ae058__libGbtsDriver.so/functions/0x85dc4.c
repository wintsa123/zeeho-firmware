// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00085dc4
// 地址：0x85dc4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00085dc4(undefined2 param_1)

{
  int unaff_r7;
  code *unaff_lr;
  char in_NG;
  char in_OV;

  while (in_NG == in_OV) {
    *(undefined2 *)(unaff_r7 + 0xe) = param_1;
    in_NG = '\0';
    param_1 = (*unaff_lr)();
    unaff_lr = FUN_00085dc4;
  }
  return;
}
