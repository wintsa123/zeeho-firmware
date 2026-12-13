// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、PrintMessage 的调用。
// 名称：PrintNestedMessages
// 地址：0x69fa0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintNestedMessages(google::protobuf::Descriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintNestedMessages
          (Generator *this,Descriptor *param_1)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = 0;
    do {
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      iVar1 = iVar2 * 0x40;
      iVar2 = iVar2 + 1;
      PrintMessage(this,(Descriptor *)(*(int *)(param_1 + 0x24) + iVar1));
    } while (iVar2 < *(int *)(param_1 + 0x20));
  }
  return;
}
