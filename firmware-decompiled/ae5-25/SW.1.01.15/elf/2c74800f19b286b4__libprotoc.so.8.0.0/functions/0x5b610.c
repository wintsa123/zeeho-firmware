// 功能：实现 GenerateSerializeOneExtensionRange：转换、编码或序列化数据；调用 google::protobuf::compiler::java::MessageGenerator::GenerateSerializeOneExtensionRange、google::protobuf::SimpleItoa_abi_cxx11_、google::protobuf::io::Printer::Print、writeUntil、operator_delete，使用字符串 "extens…
// 名称：GenerateSerializeOneExtensionRange
// 地址：0x5b610
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateSerializeOneExtensionRange(google::protobuf::io::Printer*,
   google::protobuf::Descriptor::ExtensionRange const*) */

void google::protobuf::compiler::java::MessageGenerator::GenerateSerializeOneExtensionRange
               (Printer *param_1,ExtensionRange *param_2)

{
  undefined1 *local_28 [2];
  undefined1 auStack_20 [20];

  google::protobuf::SimpleItoa_abi_cxx11_((int)local_28);
  google::protobuf::io::Printer::Print
            ((char *)param_2,"extensionWriter.writeUntil($end$, output);\n",(string *)&DAT_00076ca4)
  ;
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return;
}
