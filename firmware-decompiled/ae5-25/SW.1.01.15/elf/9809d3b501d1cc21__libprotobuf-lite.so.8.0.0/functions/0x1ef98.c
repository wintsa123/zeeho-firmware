// 功能：实现 SetBool：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::SetBool、MaybeNewExtension，根据条件分支处理，返回处理结果。
// 名称：SetBool
// 地址：0x1ef98
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetBool(int, unsigned char, bool,
   google::protobuf::FieldDescriptor const*) */

void __thiscall
google::protobuf::internal::ExtensionSet::SetBool
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,FieldDescriptor *param_4)

{
  int iVar1;
  Extension *local_14 [2];

  iVar1 = MaybeNewExtension(this,param_1,param_4,local_14);
  if (iVar1 != 0) {
    local_14[0][8] = (Extension)param_2;
    local_14[0][9] = (Extension)0x0;
  }
  *local_14[0] = (Extension)param_3;
  local_14[0][10] = (Extension)((byte)local_14[0][10] & 0xf0);
  return;
}
