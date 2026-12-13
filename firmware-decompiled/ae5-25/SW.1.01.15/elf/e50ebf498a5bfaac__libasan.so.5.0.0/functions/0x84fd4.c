// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_000840bc。
// 名称：__isoc99_vfprintf
// 地址：0x84fd4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __isoc99_vfprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *local_20;
  undefined4 local_1c;

  local_20 = "__isoc99_vfprintf";
  if (DAT_0015ea00 != '\0') {
    (*DAT_0015b3b8)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_1c = param_3;
  if (DAT_001899d8 != '\0') {
    FUN_000840bc(&local_20,param_2,param_3);
  }
  (*DAT_0015b3b8)(param_1,param_2,param_3);
  return;
}
