// 功能：FieldGeneratorMap：读取 extension。
// 名称：get_extension
// 地址：0x57be0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FieldGeneratorMap::get_extension(int) const */

undefined4 __thiscall
google::protobuf::compiler::java::FieldGeneratorMap::get_extension
          (FieldGeneratorMap *this,int param_1)

{
  return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
}
