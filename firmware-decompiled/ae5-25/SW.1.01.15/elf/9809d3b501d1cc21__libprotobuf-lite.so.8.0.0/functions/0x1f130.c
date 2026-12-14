// 功能：实现 SetAllocatedMessage：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::SetAllocatedMessage、ClearExtension、MaybeNewExtension，根据条件分支处理，返回处理结果。
// 名称：SetAllocatedMessage
// 地址：0x1f130
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetAllocatedMessage(int, unsigned char,
   google::protobuf::FieldDescriptor const*, google::protobuf::MessageLite*) */

void __thiscall
google::protobuf::internal::ExtensionSet::SetAllocatedMessage
          (ExtensionSet *this,int param_1,uchar param_2,FieldDescriptor *param_3,
          MessageLite *param_4)

{
  int iVar1;
  int *piVar2;
  Extension *local_14 [2];

  if (param_4 == (MessageLite *)0x0) {
    ClearExtension(this,param_1);
    return;
  }
  iVar1 = MaybeNewExtension(this,param_1,param_3,local_14);
  if (iVar1 == 0) {
    piVar2 = *(int **)local_14[0];
    if ((int)((uint)(byte)local_14[0][10] << 0x1b) < 0) {
      (**(code **)(*piVar2 + 0x14))(piVar2,param_4);
    }
    else {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      *(MessageLite **)local_14[0] = param_4;
    }
  }
  else {
    local_14[0][8] = (Extension)param_2;
    *(MessageLite **)local_14[0] = param_4;
    local_14[0][9] = (Extension)0x0;
    local_14[0][10] = (Extension)((byte)local_14[0][10] & 0xf);
  }
  local_14[0][10] = (Extension)((byte)local_14[0][10] & 0xf0);
  return;
}
