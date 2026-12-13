// 功能：返回表达式 param_1 * 0x48 + *(int *)(this + 0x1c) 的值。
// 名称：field
// 地址：0x6eb38
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::field(int) const */

int __thiscall google::protobuf::Descriptor::field(Descriptor *this,int param_1)

{
  return param_1 * 0x48 + *(int *)(this + 0x1c);
}
