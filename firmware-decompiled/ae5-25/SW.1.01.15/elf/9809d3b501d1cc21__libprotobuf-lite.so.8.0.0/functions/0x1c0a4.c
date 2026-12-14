// 功能：实现 VerifyVersion：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::VerifyVersion、LogMessage::LogMessage、VersionString_abi_cxx11_、operator_delete、LogMessage::~LogMessage，使用字符串 "google/protobuf/stubs/common.cc"，根据条件分支处理，返回处理结果。
// 名称：VerifyVersion
// 地址：0x1c0a4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::VerifyVersion(int, int, char const*) */

void google::protobuf::internal::VerifyVersion(int param_1,int param_2,char *param_3)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_70 [4];
  undefined1 *local_6c [2];
  undefined1 auStack_64 [16];
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  LogMessage aLStack_3c [36];

  if (0x1e9808 < param_2) {
    LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/stubs/common.cc",0x3d);
    pLVar1 = (LogMessage *)LogMessage::operator<<(aLStack_3c,"This program requires version ");
    VersionString_abi_cxx11_((internal *)local_6c,param_2);
    pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,(string *)local_6c);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       (pLVar1,
                        " of the Protocol Buffer runtime library, but the installed version is ");
    VersionString_abi_cxx11_((internal *)local_54,0x1e9808);
    pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,(string *)local_54);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       (pLVar1,
                        ".  Please update your library.  If you compiled the program yourself, make sure that your headers are from the same version of Protocol Buffers as your link-time library.  (Version verification failed in \""
                       );
    pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,param_3);
    pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"\".)");
    LogFinisher::operator=(aLStack_70,pLVar1);
    if (local_54[0] != auStack_4c) {
      operator_delete(local_54[0]);
    }
    if (local_6c[0] != auStack_64) {
      operator_delete(local_6c[0]);
    }
    LogMessage::~LogMessage(aLStack_3c);
  }
  if (0x1e9807 < param_1) {
    return;
  }
  LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/stubs/common.cc",0x48);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_3c,"This program was compiled against version ");
  VersionString_abi_cxx11_((internal *)local_6c,param_1);
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,(string *)local_6c);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<
                     (pLVar1,
                      " of the Protocol Buffer runtime library, which is not compatible with the installed version ("
                     );
  VersionString_abi_cxx11_((internal *)local_54,0x1e9808);
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,(string *)local_54);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<
                     (pLVar1,
                      ").  Contact the program author for an update.  If you compiled the program yourself, make sure that your headers are from the same version of Protocol Buffers as your link-time library.  (Version verification failed in \""
                     );
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,param_3);
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"\".)");
  LogFinisher::operator=(aLStack_70,pLVar1);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  if (local_6c[0] != auStack_64) {
    operator_delete(local_6c[0]);
  }
  LogMessage::~LogMessage(aLStack_3c);
  return;
}
