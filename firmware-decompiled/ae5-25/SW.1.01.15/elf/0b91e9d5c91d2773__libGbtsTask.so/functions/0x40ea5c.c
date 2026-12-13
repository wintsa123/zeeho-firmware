// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040ea5c
// 地址：0x40ea5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ea5c(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    (*_DAT_8fd00001)(0,0x4e,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b)) && (param_1 != 0)) {
    *(byte *)(param_1 + 0x10e) = *(byte *)(param_1 + 0x10e) | 0x40;
  }
  _DAT_8fd00001 = (code *)0x0;
  _DAT_8fd00005 = 0;
  _DAT_8fd00009 = 0;
  _DAT_8fd0000d = 0;
  _DAT_8fd00011 = 0;
  _DAT_8fd00015 = 0;
  thunk_EXT_FUN_b4031008(param_1,param_2);
  return;
}
