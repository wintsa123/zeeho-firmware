// 功能：功能未能确认；可见对 google::protobuf::compiler::python::Generator::Generator、google::protobuf::compiler::CommandLineInterface::Run 的调用。
// 名称：FUN_00010c0c
// 地址：0x10c0c
// 组件：protoc
// 反编译器：Ghidra 12.2

undefined4 FUN_00010c0c(char **param_1)

{
  undefined4 uVar1;
  CppGenerator aCStack_188 [4];
  JavaGenerator aJStack_184 [4];
  undefined1 *local_180 [2];
  undefined1 auStack_178 [16];
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  undefined1 *local_150 [2];
  undefined1 auStack_148 [32];
  CommandLineInterface aCStack_128 [268];

  google::protobuf::compiler::CommandLineInterface::CommandLineInterface(aCStack_128);
  FUN_00010ea0((Generator *)local_150,"protoc-");
  google::protobuf::compiler::CommandLineInterface::AllowPlugins((string *)aCStack_128);
  if (local_150[0] != auStack_148) {
    operator_delete(local_150[0]);
  }
  google::protobuf::compiler::cpp::CppGenerator::CppGenerator(aCStack_188);
  FUN_00010ea0(local_180,"--cpp_out");
  FUN_00010ea0(local_168,"--cpp_opt");
  FUN_00010ea0((Generator *)local_150,"Generate C++ header and source.");
  google::protobuf::compiler::CommandLineInterface::RegisterGenerator
            ((string *)aCStack_128,(string *)local_180,(CodeGenerator *)local_168,
             (string *)aCStack_188);
  if (local_150[0] != auStack_148) {
    operator_delete(local_150[0]);
  }
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  if (local_180[0] != auStack_178) {
    operator_delete(local_180[0]);
  }
  google::protobuf::compiler::java::JavaGenerator::JavaGenerator(aJStack_184);
  FUN_00010ea0(local_168,"--java_out");
  FUN_00010ea0((Generator *)local_150,"Generate Java source file.");
  google::protobuf::compiler::CommandLineInterface::RegisterGenerator
            ((string *)aCStack_128,(CodeGenerator *)local_168,(string *)aJStack_184);
  if (local_150[0] != auStack_148) {
    operator_delete(local_150[0]);
  }
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  google::protobuf::compiler::python::Generator::Generator((Generator *)local_150);
  FUN_00010ea0(local_180,"--python_out");
  FUN_00010ea0(local_168,"Generate Python source file.");
  google::protobuf::compiler::CommandLineInterface::RegisterGenerator
            ((string *)aCStack_128,(CodeGenerator *)local_180,(string *)local_150);
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  if (local_180[0] != auStack_178) {
    operator_delete(local_180[0]);
  }
  uVar1 = google::protobuf::compiler::CommandLineInterface::Run((int)aCStack_128,param_1);
  google::protobuf::compiler::python::Generator::~Generator((Generator *)local_150);
  google::protobuf::compiler::java::JavaGenerator::~JavaGenerator(aJStack_184);
  google::protobuf::compiler::cpp::CppGenerator::~CppGenerator(aCStack_188);
  google::protobuf::compiler::CommandLineInterface::~CommandLineInterface(aCStack_128);
  return uVar1;
}
