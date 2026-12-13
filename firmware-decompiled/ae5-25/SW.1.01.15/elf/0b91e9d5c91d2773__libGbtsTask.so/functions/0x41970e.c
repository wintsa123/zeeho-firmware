// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041970e
// 地址：0x41970e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041970e(int param_1,int *param_2,undefined1 *param_3)

{
  byte bVar1;

  param_3[2] = 0;
  param_3[1] = 0;
  *param_3 = 0xff;
  bVar1 = *(byte *)(*param_2 + 2) & 1;
  if ((_DAT_3594001b & 1) != 0) {
    param_3[2] = 0x24;
    (*_DAT_49fc0001)(param_1,bVar1,0xc);
    return;
  }
  if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') || (*(char *)(*param_2 + 4) != '\0')) {
    thunk_EXT_FUN_b4031006(param_1,param_2);
    return;
  }
  param_3[2] = 0x1e;
  (*_DAT_49fc0001)(param_1,bVar1,0xc);
  return;
}
