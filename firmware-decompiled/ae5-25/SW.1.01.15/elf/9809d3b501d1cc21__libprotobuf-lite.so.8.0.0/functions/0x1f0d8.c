// 功能：实现 MutableMessage：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::MutableMessage、MaybeNewExtension，根据条件分支处理，返回处理结果。
// 名称：MutableMessage
// 地址：0x1f0d8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MutableMessage(int, unsigned char,
   google::protobuf::MessageLite const&, google::protobuf::FieldDescriptor const*) */

int * __thiscall
google::protobuf::internal::ExtensionSet::MutableMessage
          (ExtensionSet *this,int param_1,uchar param_2,MessageLite *param_3,
          FieldDescriptor *param_4)

{
  Extension EVar1;
  Extension *pEVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  Extension *local_1c [2];

  iVar3 = MaybeNewExtension(this,param_1,param_4,local_1c);
  pEVar2 = local_1c[0];
  if (iVar3 != 0) {
    local_1c[0][8] = (Extension)param_2;
    iVar3 = *(int *)param_3;
    local_1c[0][9] = (Extension)0x0;
    pcVar6 = *(code **)(iVar3 + 0xc);
    local_1c[0][10] = (Extension)((byte)local_1c[0][10] & 0xf);
    uVar5 = (*pcVar6)(param_3);
    *(undefined4 *)pEVar2 = uVar5;
    local_1c[0][10] = (Extension)((byte)local_1c[0][10] & 0xf0);
    return *(int **)local_1c[0];
  }
  EVar1 = local_1c[0][10];
  local_1c[0][10] = SUB41((byte)EVar1 & 0xfffffff0,0);
  piVar4 = *(int **)local_1c[0];
  if ((int)(((byte)EVar1 & 0xfffffff0) << 0x1b) < 0) {
    piVar4 = (int *)(**(code **)(*piVar4 + 0x10))(piVar4,param_3);
  }
  return piVar4;
}
