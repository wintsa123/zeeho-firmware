// 功能：实现 __gnu_negudq2：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_negudq2
// 地址：0x420d29f8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_negudq2(int param_1,int param_2)

{
  return CONCAT44(-param_2 - (uint)(param_1 != 0),-param_1);
}
