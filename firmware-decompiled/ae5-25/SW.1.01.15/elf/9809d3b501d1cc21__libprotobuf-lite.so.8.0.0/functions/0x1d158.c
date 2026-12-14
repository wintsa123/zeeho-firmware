// 功能：实现 SetRepeatedDouble：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::SetRepeatedDouble、LogMessage::LogMessage、end、bounds、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_0001d1bc，根据条件分支处理。
// 名称：SetRepeatedDouble
// 地址：0x1d158
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetRepeatedDouble(int, int, double) */

void google::protobuf::internal::ExtensionSet::SetRepeatedDouble
               (int param_1,int param_2,double param_3)

{
  LogMessage *pLVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  iVar5 = param_1 + 4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = iVar5;
    do {
      if (*(int *)(iVar2 + 0x10) < param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if ((iVar5 != iVar4) && (*(int *)(iVar4 + 0x10) <= param_2)) goto LAB_0001d1bc;
  }
  LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set.cc",0x12e);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_3c,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_40,pLVar1);
  LogMessage::~LogMessage(aLStack_3c);
  iVar4 = iVar5;
LAB_0001d1bc:
  *(double *)(**(int **)(iVar4 + 0x18) + in_r2 * 8) = param_3;
  return;
}
