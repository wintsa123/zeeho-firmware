// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040ea2a
// 地址：0x40ea2a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ea2a(int param_1,int param_2)

{
  if ((param_2 == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0xce) << 0x1a))) {
    (*_DAT_48500000)(param_1);
  }
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x10e) = *(byte *)(param_1 + 0x10e) & 0xbf;
  }
  thunk_EXT_FUN_b4031008(param_1,param_2);
  return;
}
