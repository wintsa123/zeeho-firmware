// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003bd656
// 地址：0x3bd656
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003bd656(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00312582();
  if ((iVar1 != 0) && (iVar1 = FUN_00315ff0(), iVar1 << 0x1e < 0)) {
    FUN_003161c2(param_1,0,&DAT_5eb0bd10);
    FUN_00316158(param_1,0,param_2,0x480c000d);
  }
  return 1;
}
