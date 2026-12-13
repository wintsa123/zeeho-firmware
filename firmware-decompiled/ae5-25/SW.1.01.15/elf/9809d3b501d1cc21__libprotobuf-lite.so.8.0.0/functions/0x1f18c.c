// 功能：功能未能确认；可见对 MaybeNewExtension 的调用。
// 名称：AddMessage
// 地址：0x1f18c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AddMessage(int, unsigned char,
   google::protobuf::MessageLite const&, google::protobuf::FieldDescriptor const*) */

Type * __thiscall
google::protobuf::internal::ExtensionSet::AddMessage
          (ExtensionSet *this,int param_1,uchar param_2,MessageLite *param_3,
          FieldDescriptor *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  Type *pTVar4;
  Extension *local_14 [2];

  iVar1 = MaybeNewExtension(this,param_1,param_4,local_14);
  if (iVar1 == 0) {
    piVar3 = *(int **)local_14[0];
    iVar1 = piVar3[1];
    if (iVar1 < piVar3[2]) {
      piVar3[1] = iVar1 + 1;
      pTVar4 = *(Type **)(*piVar3 + iVar1 * 4);
      if (pTVar4 != (Type *)0x0) {
        return pTVar4;
      }
    }
  }
  else {
    local_14[0][8] = (Extension)param_2;
    local_14[0][9] = (Extension)0x1;
    puVar2 = operator_new(0x10);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined4 **)local_14[0] = puVar2;
  }
  pTVar4 = (Type *)(**(code **)(*(int *)param_3 + 0xc))(param_3);
  RepeatedPtrFieldBase::
  AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>
            (*(RepeatedPtrFieldBase **)local_14[0],pTVar4);
  return pTVar4;
}
