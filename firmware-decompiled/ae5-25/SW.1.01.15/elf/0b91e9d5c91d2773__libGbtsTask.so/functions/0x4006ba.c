// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004006ba
// 地址：0x4006ba
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004006ba(int *param_1,undefined2 *param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*_DAT_17740005)(0x7f0c0000,0,_DAT_17740005,param_4,param_4);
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
