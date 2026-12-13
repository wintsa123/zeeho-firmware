// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117cd8
// 地址：0x117cd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00117cd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    (*(code *)0xfc)(0,0x2d8,set_check_type & 8,0x85);
    return;
  }
  iVar1 = thunk_EXT_FUN_100b9658(DAT_00058fb0);
  uVar2 = thunk_EXT_FUN_100b854e(iVar1 * 100,(uint)(DAT_00058fb4 >> 2) + iVar1);
  FUN_00117bc4(param_1,uVar2);
  DAT_00058fb0 = 0;
  DAT_00058fb4 = 0;
  iVar1 = (*(code *)0x69666f72)();
  DAT_00058fac = iVar1 + 0xa0U & 0xfffffff;
  return;
}
