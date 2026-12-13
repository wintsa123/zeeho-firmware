// 功能：功能未能确认；函数体调用了 FUN_0009b4e4。
// 名称：FUN_0009b6f4
// 地址：0x9b6f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009b6f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;

  if (param_3 - 1U < 0x10) {
    local_1c = (&DAT_000b19a0)[param_3 - 1U];
  }
  else {
    local_1c = 0;
  }
  local_18 = 0xffffffff;
  local_2c[0] = 0;
  FUN_0009b4e4(param_1,local_2c,param_2,param_3);
  return;
}
