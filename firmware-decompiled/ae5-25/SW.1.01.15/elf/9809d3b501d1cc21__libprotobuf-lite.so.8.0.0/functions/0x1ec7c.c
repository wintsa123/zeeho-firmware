// 功能：实现 AddInt32：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::AddInt32、MaybeNewExtension、operator_new、Reserve，操作全局量 LAB_0001ec9c，根据条件分支处理，读写参数对象字段。
// 名称：AddInt32
// 地址：0x1ec7c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AddInt32(int, unsigned char, bool, int,
   google::protobuf::FieldDescriptor const*) */

void __thiscall
google::protobuf::internal::ExtensionSet::AddInt32
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,int param_4,
          FieldDescriptor *param_5)

{
  int iVar1;
  int iVar2;
  RepeatedField<int> *this_00;
  Extension *local_14;

  iVar1 = MaybeNewExtension(this,param_1,param_5,&local_14);
  if (iVar1 == 0) {
    this_00 = *(RepeatedField<int> **)local_14;
    iVar2 = *(int *)(this_00 + 4);
    iVar1 = *(int *)(this_00 + 8);
    if (iVar2 != iVar1) goto LAB_0001ec9c;
  }
  else {
    local_14[0xb] = (Extension)param_3;
    local_14[9] = (Extension)0x1;
    local_14[8] = (Extension)param_2;
    this_00 = operator_new(0xc);
    iVar1 = 0;
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(RepeatedField<int> **)local_14 = this_00;
  }
  RepeatedField<int>::Reserve(this_00,iVar1 + 1);
  iVar2 = *(int *)(this_00 + 4);
LAB_0001ec9c:
  *(int *)(this_00 + 4) = iVar2 + 1;
  *(int *)(*(int *)this_00 + iVar2 * 4) = param_4;
  return;
}
