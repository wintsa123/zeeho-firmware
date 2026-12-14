// 功能：实现 AddUInt64：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::AddUInt64、MaybeNewExtension、operator_new、Reserve，操作全局量 LAB_0001ee32，根据条件分支处理，读写参数对象字段。
// 名称：AddUInt64
// 地址：0x1ee10
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AddUInt64(int, unsigned char, bool, unsigned long long,
   google::protobuf::FieldDescriptor const*) */

void google::protobuf::internal::ExtensionSet::AddUInt64
               (int param_1,uchar param_2,bool param_3,ulonglong param_4,FieldDescriptor *param_5)

{
  int iVar1;
  int iVar2;
  Extension in_r3;
  RepeatedField<unsigned_long_long> *this;
  Extension *local_1c [2];

  iVar1 = MaybeNewExtension((ExtensionSet *)param_1,(uint)param_2,param_5,local_1c);
  if (iVar1 == 0) {
    this = *(RepeatedField<unsigned_long_long> **)local_1c[0];
    iVar2 = *(int *)(this + 4);
    iVar1 = *(int *)(this + 8);
    if (iVar2 != iVar1) goto LAB_0001ee32;
  }
  else {
    local_1c[0][0xb] = in_r3;
    local_1c[0][9] = (Extension)0x1;
    local_1c[0][8] = (Extension)param_3;
    this = operator_new(0xc);
    iVar1 = 0;
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(RepeatedField<unsigned_long_long> **)local_1c[0] = this;
  }
  RepeatedField<unsigned_long_long>::Reserve(this,iVar1 + 1);
  iVar2 = *(int *)(this + 4);
LAB_0001ee32:
  *(int *)(this + 4) = iVar2 + 1;
  *(ulonglong *)(*(int *)this + iVar2 * 8) = param_4;
  return;
}
