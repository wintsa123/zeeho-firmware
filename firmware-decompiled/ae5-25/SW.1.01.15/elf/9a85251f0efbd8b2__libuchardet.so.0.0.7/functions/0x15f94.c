// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000123d2、FUN_00011d90，根据条件分支处理，读写参数对象字段，返回处理结果。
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
