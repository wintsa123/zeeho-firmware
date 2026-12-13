// 功能：功能未能确认；函数体调用了 FUN_0001cfe0。
// 名称：FUN_0001d034
// 地址：0x1d034
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d034(undefined4 *param_1)

{
  if ((int)((uint)*(byte *)((int)param_1 + 0x19) << 0x1d) < 0) {
    FUN_0001cfe0(*param_1,param_1[2]);
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0xfb;
    param_1[2] = 0;
    return;
  }
  param_1[2] = 0;
  return;
}
