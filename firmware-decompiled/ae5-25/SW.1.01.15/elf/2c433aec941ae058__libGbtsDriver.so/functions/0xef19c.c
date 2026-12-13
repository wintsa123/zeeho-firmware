// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ef19c
// 地址：0xef19c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

bool FUN_000ef19c(int *param_1,undefined2 *param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00037f10(&DAT_00057f0c,0,0x37f10,param_4,param_4);
  if (iVar1 == 0) {
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    *param_3 = *(undefined2 *)(*(int *)(iVar1 + -8) + 4);
    *param_2 = 0x14;
  }
  *param_1 = iVar1;
  return iVar1 != 0;
}
