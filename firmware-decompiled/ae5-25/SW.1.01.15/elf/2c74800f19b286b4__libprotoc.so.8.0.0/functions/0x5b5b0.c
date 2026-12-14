// 功能：实现 GenerateParseFromMethods：解析输入并执行相应处理流程；调用 google::protobuf::compiler::java::MessageGenerator::GenerateParseFromMethods、ClassName_abi_cxx11_、google::protobuf::io::Printer::Print、parseFrom、parseDelimitedFrom，使用字符串 "public static $classname$ parseFrom( com.…
// 名称：GenerateParseFromMethods
// 地址：0x5b5b0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateParseFromMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateParseFromMethods
          (MessageGenerator *this,Printer *param_1)

{
  undefined1 *local_28 [2];
  undefined1 auStack_20 [20];

  ClassName_abi_cxx11_((java *)local_28,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public static $classname$ parseFrom(\n    com.google.protobuf.ByteString data)\n    throws com.google.protobuf.InvalidProtocolBufferException {\n  return PARSER.parseFrom(data);\n}\npublic static $classname$ parseFrom(\n    com.google.protobuf.ByteString data,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws com.google.protobuf.InvalidProtocolBufferException {\n  return PARSER.parseFrom(data, extensionRegistry);\n}\npublic static $classname$ parseFrom(byte[] data)\n    throws com.google.protobuf.InvalidProtocolBufferException {\n  return PARSER.parseFrom(data);\n}\npublic static $classname$ parseFrom(\n    byte[] data,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws com.google.protobuf.InvalidProtocolBufferException {\n  return PARSER.parseFrom(data, extensionRegistry);\n}\npublic static $classname$ parseFrom(java.io.InputStream input)\n    throws java.io.IOException {\n  return PARSER.parseFrom(input);\n}\npublic static $classname$ parseFrom(\n    java.io.InputStream input,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws java.io.IOException {\n  return PARSER.parseFrom(input, extensionRegistry);\n}\npublic static $classname$ parseDelimitedFrom(java.io.InputStream input)\n    throws java.io.IOException {\n  return PARSER.parseDelimitedFrom(input);\n}\npublic static $classname$ parseDelimitedFrom(\n    java.io.InputStream input,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws java.io.IOException {\n  return PARSER.parseDelimitedFrom(input, extensionRegistry);\n}\npublic static $classname$ parseFrom(\n    com.google.protobuf.CodedInputStream input)\n    throws java.io.IOException {\n  return PARSER.parseFrom(input);\n}\npublic static $classname$ parseFrom(\n    com.google.protobuf.CodedInputStream input,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws java.io.IOException {\n  return PARSER.parseFrom(input, extensionRegistry);\n}\n\n"
             ,(string *)0x71bec);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return;
}
