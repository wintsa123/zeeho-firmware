// 功能：实现 WriteGroupMaybeToArray：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteGroupMaybeToArray、io::CodedOutputStream::WriteVarint32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WriteGroupMaybeToArray
// 地址：0x220b0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteGroupMaybeToArray(int,
   google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteGroupMaybeToArray
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
  int iVar1;
  int iVar2;

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 3);
  iVar1 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
  if (iVar1 <= *(int *)(param_3 + 8)) {
    iVar2 = *(int *)(param_3 + 4);
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) - iVar1;
    *(int *)(param_3 + 4) = iVar1 + iVar2;
    if (iVar2 != 0) {
      (**(code **)(*(int *)param_2 + 0x2c))(param_2);
      goto code_r0x000220e4;
    }
  }
  (**(code **)(*(int *)param_2 + 0x28))(param_2,param_3);
code_r0x000220e4:
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 4);
  return;
}
