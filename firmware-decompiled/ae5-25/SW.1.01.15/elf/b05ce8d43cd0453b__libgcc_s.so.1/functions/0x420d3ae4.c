// 功能：实现 __gnu_cmpuha2：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_cmpuha2
// 地址：0x420d3ae4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_cmpuha2(ushort param_1,ushort param_2)

{
  if (param_1 < param_2) {
    return 0;
  }
  if (param_2 < param_1) {
    return 2;
  }
  return 1;
}
