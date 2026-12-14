// 功能：生成推测执行防护掩码：根据两个参数的大小比较关系返回全1或全0的32位掩码，用于阻止越界推测访问。
// 名称：aws_nospec_mask
// 地址：0x55e328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_nospec_mask(uint param_1,uint param_2)

{
  return (int)~((param_2 - param_1) - 1 | param_2 | param_1) >> 0x1f;
}
