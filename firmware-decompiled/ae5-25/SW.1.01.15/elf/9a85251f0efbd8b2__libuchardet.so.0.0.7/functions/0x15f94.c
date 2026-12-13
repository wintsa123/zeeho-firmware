// 功能：功能未能确认；函数体调用了 FUN_000123d2、FUN_00011d90。
// 名称：FUN_00015f94
// 地址：0x15f94
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

float FUN_00015f94(int param_1)

{
  float fVar1;
  float local_c;

  fVar1 = (float)FUN_000123d2(param_1 + 0xc);
  local_c = (float)FUN_00011d90(param_1 + 0x3c);
  if (local_c < fVar1) {
    local_c = fVar1;
  }
  return local_c;
}
