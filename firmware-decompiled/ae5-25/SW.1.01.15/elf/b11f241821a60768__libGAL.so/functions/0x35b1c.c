// 功能：功能未能确认；可见将 param_2 写入 DAT_000554c4 的操作。
// 名称：gcoOS_SetPLSValue
// 地址：0x35b1c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetPLSValue(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
    DAT_000554c4 = param_2;
    return;
  case 1:
    DAT_000554c8 = param_2;
    return;
  case 2:
    DAT_000554cc = param_2;
    return;
  case 3:
    DAT_000554e4 = param_2;
  }
  return;
}
