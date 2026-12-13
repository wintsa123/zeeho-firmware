// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041437e
// 地址：0x41437e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041437e(uint param_1,uint param_2,uint param_3)

{
  if ((uRam02f20005 == param_1) &&
     (((bRam02f20007 == param_2 || (bRam02f20007 == 0xff)) && (uRam02f20009 == param_3)))) {
    _DAT_9ca80000 = 0;
    (*_DAT_78620001)(0x2130000,1,0,&DAT_9ca80000,4,0x2f20005,0);
    return 1;
  }
  return 0;
}
