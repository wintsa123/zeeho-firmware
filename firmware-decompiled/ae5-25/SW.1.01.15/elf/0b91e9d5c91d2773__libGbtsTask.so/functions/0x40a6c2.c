// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a6c2
// 地址：0x40a6c2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_0040a6c2(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  if (_DAT_7fd80023 < param_4) {
    _DAT_7fd80023 =
         FUN_0040a30a(param_1,param_2,param_4,(uint)_DAT_7fd80023,0x14,param_3,0x7fd80005);
  }
  if (param_4 <= _DAT_7fd80023) {
    FUN_0040a5a6(param_1,0x7fd80005,param_3);
  }
  return _DAT_7fd80023;
}
