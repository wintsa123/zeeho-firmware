// 功能：实现 EXhalbtcoutsrc_UpdateMinBtRssi：设置、写入或发送数据；调用 FUN_000a651c，根据条件分支处理。
// 名称：EXhalbtcoutsrc_UpdateMinBtRssi
// 地址：0xa9120
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_UpdateMinBtRssi(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c(GLBtCoexist);
  if (iVar1 != 0) {
    GLBtCoexist[0x55] = param_1;
  }
  return;
}
