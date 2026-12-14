// 功能：实现 PrintNestedDescriptors：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintNestedDescriptors、PrintDescriptor，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：PrintNestedDescriptors
// 地址：0x6eb0c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintNestedDescriptors(google::protobuf::Descriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintNestedDescriptors
          (Generator *this,Descriptor *param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x20) < 1) {
    return;
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 0x40;
    iVar2 = iVar2 + 1;
    PrintDescriptor(this,(Descriptor *)(*(int *)(param_1 + 0x24) + iVar1));
  } while (iVar2 < *(int *)(param_1 + 0x20));
  return;
}
