// 功能：实现 recvFtpCommandReply：查询、读取或获取所需数据；调用 CarbitECSDK::OTAManager::recvFtpCommandReply、memset、ecLog、strlen、std::__cxx11::string::_M_replace，使用字符串 "ERROR"，根据条件分支处理，读写参数对象字段。
// 名称：recvFtpCommandReply
// 地址：0x13633c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::recvFtpCommandReply(std::__cxx11::string&) */

undefined4 __thiscall CarbitECSDK::OTAManager::recvFtpCommandReply(OTAManager *this,string *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  char acStack_410 [1024];

  memset(acStack_410,0,0x400);
  iVar1 = (**(code **)(**(int **)(this + 0xb4) + 0x18))(*(int **)(this + 0xb4),acStack_410,0x3ff,0);
  if (iVar1 < 1) {
    ecLog(1,4,"ERROR","[OTAManager]recvFtpCommandReply: failed to recv reply");
    uVar3 = 0xfffffffd;
  }
  else {
    sVar2 = strlen(acStack_410);
    std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),acStack_410,sVar2);
    ecLog(1,1,"DEBUG","[OTAManager]recvFtpCommandReply: recv reply");
    uVar3 = 0;
  }
  return uVar3;
}
