// 功能：实现 EXhalbtcoutsrc_dbg_control：处理相关业务逻辑；调用 FUN_000a651c，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_dbg_control
// 地址：0xa9108
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_dbg_control(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x354) + 1;
  }
  return;
}
