// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029fac、FUN_42029fb4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202a308
// 地址：0x4202a308
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a308(int param_1,uint param_2,undefined4 param_3)

{
  if ((param_2 & 3) == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return;
  }
  FUN_42029fac();
  (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1,param_2,param_3);
  FUN_42029fb4(param_1);
  return;
}
