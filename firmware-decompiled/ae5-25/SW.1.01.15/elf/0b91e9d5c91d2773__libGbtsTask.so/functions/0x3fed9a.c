// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fed9a
// 地址：0x3fed9a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003fed9a(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = (*_DAT_42280005)();
  if ((iVar2 == 0) || (-1 < (int)((uint)*(byte *)(param_3 * 8 + 0x737ce02e) << 0x1e))) {
    cVar1 = *(char *)(param_3 * 8 + 0x737ce02d);
    if ((*(char *)(param_1 + 2) == cVar1) || (cVar1 == -1)) {
      return 1;
    }
    uVar3 = 0x12;
  }
  else {
    uVar3 = 0xc;
  }
  (*_DAT_52700001)(0x10);
  (*_DAT_70900001)(uVar3,param_2);
  return 0;
}
