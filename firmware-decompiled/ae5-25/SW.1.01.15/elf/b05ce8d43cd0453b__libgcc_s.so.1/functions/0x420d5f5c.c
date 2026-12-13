// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：__gnu_satfractsauhq
// 地址：0x420d5f5c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsauhq(int param_1)

{
  if (param_1 < 0) {
    return 0;
  }
  if ((uint)(param_1 << 1) < 0x10000) {
    return param_1 << 1;
  }
  return 0xffffffff;
}
