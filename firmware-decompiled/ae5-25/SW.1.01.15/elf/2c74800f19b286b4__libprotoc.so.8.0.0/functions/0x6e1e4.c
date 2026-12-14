// 功能：实现 PrintServices：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintServices、PrintServiceDescriptor、PrintServiceClass、PrintServiceStub、google::protobuf::io::Printer::Print，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：PrintServices
// 地址：0x6e1e4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintServices() const */

void __thiscall google::protobuf::compiler::python::Generator::PrintServices(Generator *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 0x34) < 1) {
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = iVar2 * 0x18;
    iVar2 = iVar2 + 1;
    PrintServiceDescriptor(this,(ServiceDescriptor *)(*(int *)(iVar1 + 0x38) + iVar3));
    PrintServiceClass((ServiceDescriptor *)this);
    PrintServiceStub((ServiceDescriptor *)this);
    google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
    iVar1 = *(int *)(this + 8);
  } while (iVar2 < *(int *)(iVar1 + 0x34));
  return;
}
