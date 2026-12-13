// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409374
// 地址：0x409374
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00409374(void)

{
  int iVar1;

  iVar1 = (*_DAT_42680003)(0,&DAT_42680003);
  if (iVar1 == 1) {
    return 0;
  }
  return 0xc;
}
