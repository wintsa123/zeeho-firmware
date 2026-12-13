// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f4b06
// 地址：0x3f4b06
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f4b06(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*_DAT_6b980001)(0x27dc0000,param_1,param_2);
  if (iVar1 == 0xff) {
    return 0;
  }
  return 1;
}
