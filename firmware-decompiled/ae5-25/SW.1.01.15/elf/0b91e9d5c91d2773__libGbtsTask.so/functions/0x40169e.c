// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040169e
// 地址：0x40169e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040169e(void)

{
  if (DAT_73300000 != '\0') {
    DAT_73310005 = 1;
    _DAT_733c4081 = 1;
    _DAT_f0000015 = _DAT_733c4045;
    _DAT_f000000d = 2;
    _DAT_20004043 = 2;
  }
  return;
}
