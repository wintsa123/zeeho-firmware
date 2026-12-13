// 功能：功能未能确认；可见对 PrintDescriptor、google::protobuf::io::Printer::Print 的调用。
// 名称：PrintMessageDescriptors
// 地址：0x6e858
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintMessageDescriptors() const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintMessageDescriptors(Generator *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(this + 8);
  if (*(int *)(iVar2 + 0x24) < 1) {
    return;
  }
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0x40;
    iVar3 = iVar3 + 1;
    PrintDescriptor(this,(Descriptor *)(*(int *)(iVar2 + 0x28) + iVar1));
    google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
    iVar2 = *(int *)(this + 8);
  } while (iVar3 < *(int *)(iVar2 + 0x24));
  return;
}
