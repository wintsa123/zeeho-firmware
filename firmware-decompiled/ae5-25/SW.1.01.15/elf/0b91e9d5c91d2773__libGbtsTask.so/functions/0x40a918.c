// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a918
// 地址：0x40a918
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a918(undefined4 param_1)

{
  FUN_0040da9c();
  thunk_EXT_FUN_b4031002(param_1);
  thunk_EXT_FUN_b403100a(&DAT_74900001);
  if (DAT_02480001 == '\x01') {
    (*_DAT_72f00001)(1);
  }
  if ((DAT_72f0001d == 0) || ((int)((uint)_DAT_74140001 << 0x12) < 0)) {
    _DAT_8000000d = 0x69;
    return;
  }
  _DAT_80000001 = (uint)DAT_72f0001d;
  _DAT_80000005 = 0x19;
  return;
}
