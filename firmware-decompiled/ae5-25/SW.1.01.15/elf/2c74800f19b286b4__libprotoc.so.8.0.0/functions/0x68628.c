// 功能：实现 WriteEnumValueDocComment：设置、写入或发送数据；调用 google::protobuf::compiler::java::WriteEnumValueDocComment、google::protobuf::EnumValueDescriptor::DebugString_abi_cxx11_、FUN_00068180、EscapeJavadoc、google::protobuf::io::Printer::Print，使用字符串 "/** * <code>$def$</code…
// 名称：WriteEnumValueDocComment
// 地址：0x68628
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::WriteEnumValueDocComment(google::protobuf::io::Printer*,
   google::protobuf::EnumValueDescriptor const*) */

void google::protobuf::compiler::java::WriteEnumValueDocComment
               (Printer *param_1,EnumValueDescriptor *param_2)

{
  int iVar1;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];

  google::protobuf::EnumValueDescriptor::DebugString_abi_cxx11_();
  FUN_00068180((string *)local_70,local_88);
  EscapeJavadoc((java *)local_58,(string *)local_70);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"/**\n * <code>$def$</code>\n",(string *)0x75484);
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  if (local_70[0] != auStack_68) {
    operator_delete(local_70[0]);
  }
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  local_44 = 0;
  local_40[0] = 0;
  local_2c = 0;
  local_28[0] = 0;
  local_48 = local_40;
  local_30 = local_28;
  iVar1 = google::protobuf::EnumValueDescriptor::GetSourceLocation((SourceLocation *)param_2);
  if (iVar1 != 0) {
    FUN_0006821c(param_1,(java *)local_58);
  }
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
