// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00428a0a
// 地址：0x428a0a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00428a0a(uint param_1,uint param_2,uint param_3)

{
  if (((bRamffff0005 == param_1) && (uRamffff0007 == param_2)) &&
     ((_DAT_ffff0009 == param_3 || (_DAT_ffff0009 == 0xffff0005)))) {
    return 1;
  }
  return 0;
}
