// 功能：创建 UDP 套接字 socket(family, SOCK_DGRAM, 0x11)，断言 sock != -1；按需用 fcntl 置 O_NONBLOCK，并用 setsockopt 设置 SO_RCVBUF/SO_SNDBUF，失败时写日志，最后经 SetUnderlyingSocket 保存 fd。
// 名称：CreateSocket
// 地址：0x33cfb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::CreateSocket(int, unsigned int, unsigned int, bool) */

void __thiscall
Aws::Net::SimpleUDP::CreateSocket
          (SimpleUDP *this,int param_1,uint param_2,uint param_3,bool param_4)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  char *pcVar5;
  uint local_100;
  uint local_fc;
  int local_f8;
  SimpleUDP *local_f4;
  ostringstream aoStack_f0 [200];
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  int local_14;

  local_100 = param_3;
  local_fc = param_2;
  local_f8 = param_1;
  local_f4 = this;
  local_14 = socket(param_1,2,0x11);
  if (local_14 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sock != -1",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/net/linux-shared/SimpleUDP.cpp"
                  ,0x8e,"void Aws::Net::SimpleUDP::CreateSocket(int, size_t, size_t, bool)");
  }
  if (param_4) {
    local_18 = fcntl(local_14,3,0);
    if (local_18 != 0xffffffff) {
      local_18 = local_18 | 0x800;
      fcntl(local_14,4,local_18);
    }
  }
  if (local_fc != 0) {
    local_1c = setsockopt(local_14,1,7,&local_fc,4);
    if (local_1c != 0) {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        poVar3 = std::operator<<((ostream *)aoStack_f0,"Failed to set UDP send buffer size to ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_fc);
        poVar3 = std::operator<<(poVar3," for socket ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_14);
        poVar3 = std::operator<<(poVar3," error message: ");
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        std::operator<<(poVar3,pcVar5);
        (**(code **)(*local_20 + 0x14))(local_20,3,"SimpleUDP",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
    }
    if (local_1c != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ret == 0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/net/linux-shared/SimpleUDP.cpp"
                    ,0xa3,"void Aws::Net::SimpleUDP::CreateSocket(int, size_t, size_t, bool)");
    }
  }
  if (local_100 != 0) {
    local_24 = setsockopt(local_14,1,8,&local_100,4);
    if (local_24 != 0) {
      local_28 = (int *)Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        poVar3 = std::operator<<((ostream *)aoStack_f0,"Failed to set UDP receive buffer size to ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_100);
        poVar3 = std::operator<<(poVar3," for socket ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_14);
        poVar3 = std::operator<<(poVar3," error message: ");
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        std::operator<<(poVar3,pcVar5);
        (**(code **)(*local_28 + 0x14))(local_28,3,"SimpleUDP",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
    }
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ret == 0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/net/linux-shared/SimpleUDP.cpp"
                    ,0xae,"void Aws::Net::SimpleUDP::CreateSocket(int, size_t, size_t, bool)");
    }
  }
  SetUnderlyingSocket(local_f4,local_14);
  return;
}
