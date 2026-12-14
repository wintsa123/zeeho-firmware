// 功能：实现 SetRepeatedUInt64：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::SetRepeatedUInt64、LogMessage::LogMessage、end、bounds、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_0001cf2a，根据条件分支处理。
// 名称：SetRepeatedUInt64
// 地址：0x1cec8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetRepeatedUInt64(int, int, unsigned long long) */

void google::protobuf::internal::ExtensionSet::SetRepeatedUInt64
               (int param_1,int param_2,ulonglong param_3)

{
  LogMessage *pLVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  iVar6 = param_1 + 4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = iVar6;
    do {
      if (*(int *)(iVar3 + 0x10) < param_2) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if ((iVar6 != iVar5) && (*(int *)(iVar5 + 0x10) <= param_2)) goto LAB_0001cf2a;
  }
  LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set.cc",300);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_3c,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_40,pLVar1);
  LogMessage::~LogMessage(aLStack_3c);
  iVar5 = iVar6;
LAB_0001cf2a:
  puVar2 = (undefined4 *)(**(int **)(iVar5 + 0x18) + (int)param_3 * 8);
  *puVar2 = in_stack_00000000;
  puVar2[1] = in_stack_00000004;
  return;
}
