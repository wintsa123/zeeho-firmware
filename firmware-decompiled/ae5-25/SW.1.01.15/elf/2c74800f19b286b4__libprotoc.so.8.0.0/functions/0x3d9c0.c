// 功能：实现 protobuf_ShutdownFile_google_2fprotobuf_2fcompiler_2fplugin_2eproto：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::protobuf_ShutdownFile_google_2fprotobuf_2fcompiler_2fplugin_2eproto，操作全局量 DAT_000a1b08、DAT_000a1b0c，根据条件分支处理，返回处理结果。
// 名称：protobuf_ShutdownFile_google_2fprotobuf_2fcompiler_2fplugin_2eproto
// 地址：0x3d9c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::protobuf_ShutdownFile_google_2fprotobuf_2fcompiler_2fplugin_2eproto()
    */

void google::protobuf::compiler::protobuf_ShutdownFile_google_2fprotobuf_2fcompiler_2fplugin_2eproto
               (void)

{
  if (CodeGeneratorRequest::default_instance_ != (int *)0x0) {
    (**(code **)(*CodeGeneratorRequest::default_instance_ + 4))();
  }
  if (DAT_000a1b08 != (int *)0x0) {
    (**(code **)(*DAT_000a1b08 + 4))();
  }
  if (CodeGeneratorResponse::default_instance_ != (int *)0x0) {
    (**(code **)(*CodeGeneratorResponse::default_instance_ + 4))();
  }
  if (DAT_000a1b0c != (int *)0x0) {
    (**(code **)(*DAT_000a1b0c + 4))();
  }
  if (CodeGeneratorResponse_File::default_instance_ != (int *)0x0) {
    (**(code **)(*CodeGeneratorResponse_File::default_instance_ + 4))();
  }
  if (DAT_000a1b10 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003da1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_000a1b10 + 4))();
  return;
}
