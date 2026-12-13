// 功能：SockUtil：设置 RecvBuf。
// 名称：setRecvBuf
// 地址：0x192c38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::setRecvBuf(int, int) */

undefined4 CarbitECSDK::SockUtil::setRecvBuf(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_c;

  local_c = param_2;
  iVar1 = setsockopt(param_1,1,8,&local_c,4);
  uVar4 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    ecLog(1,4,"ERROR","[SockUtil]open: failed to setsockopt SO_RCVBUF, %s",pcVar3);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
